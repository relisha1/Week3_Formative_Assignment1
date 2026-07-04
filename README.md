# Week 3 Formative Assignment

This repo has the four systems programming tasks for this week. Each folder below covers one task, with the source code, whatever output I generated from it, and the write-up.

```
project1-binary-forensics/
├── data_sync.c
├── data_sync
├── objdump_output.txt
├── nm_output.txt
└── report.md

project2-syscall-monitor/
├── backup_tool.c
├── backup_tool
├── trace.txt
└── summary_table.md

project3-python-extension/
├── pure_python.py
├── statsmodule.c
├── setup.py
├── faststats.*.so
├── benchmark.py
└── performance_explanation.md

project4-signal-controller/
├── monitor_service.c
├── monitor_service
├── demo_output.txt
└── explanation.md
```

## Project 1 - Investigating a Suspicious Binary
Compiled a small C program and looked at the binary using objdump and nm, without actually running it. The report explains what the program is probably doing based on the entry point, imported functions, and sections.

## Project 2 - System Call Monitoring Tool
Wrote a program that creates a file, writes to a log, and reads a file back. Traced it with strace and put together a table of the syscalls it makes and what each one is doing.

## Project 3 - Building a Python Performance Extension
Wrote the same computation twice, once in plain Python and once as a C extension using the CPython API, then benchmarked both to compare speed.

## Project 4 - Signal-Based Server Controller
monitor_service.c runs continuously and reacts to SIGINT, SIGUSR1, and SIGTERM, each with a different message and behavior.

Each folder has everything needed for that task on its own, so you shouldn't need to jump between folders to review one project.
