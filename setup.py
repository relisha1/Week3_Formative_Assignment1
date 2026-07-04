from setuptools import setup, Extension

setup(
    name="faststats",
    ext_modules=[Extension("faststats", ["statsmodule.c"])]
)
