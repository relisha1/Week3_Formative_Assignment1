#include <Python.h>

static PyObject* c_mean(PyObject *self, PyObject *args) {
    PyObject *list;
    if (!PyArg_ParseTuple(args, "O", &list)) return NULL;

    Py_ssize_t n = PyList_Size(list);
    double total = 0;

    for (Py_ssize_t i = 0; i < n; i++) {
        total += PyFloat_AsDouble(PyList_GetItem(list, i));
    }

    return PyFloat_FromDouble(total / n);
}

static PyObject* c_variance(PyObject *self, PyObject *args) {
    PyObject *list;
    double m;
    if (!PyArg_ParseTuple(args, "Od", &list, &m)) return NULL;

    Py_ssize_t n = PyList_Size(list);
    double total = 0;

    for (Py_ssize_t i = 0; i < n; i++) {
        double x = PyFloat_AsDouble(PyList_GetItem(list, i));
        total += (x - m) * (x - m);
    }

    return PyFloat_FromDouble(total / n);
}

static PyMethodDef methods[] = {
    {"mean", c_mean, METH_VARARGS, "compute mean"},
    {"variance", c_variance, METH_VARARGS, "compute variance"},
    {NULL, NULL, 0, NULL}
};

static struct PyModuleDef statsmodule = {
    PyModuleDef_HEAD_INIT, "faststats", NULL, -1, methods
};

PyMODINIT_FUNC PyInit_faststats(void) {
    return PyModule_Create(&statsmodule);
}
