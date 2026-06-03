# ToDoList

A to-do list application implemented in two flavors: a **C console app** and a **C++ app** with both a console interface and a Qt6 GUI, built with CMake.

## Project Structure

```
ToDoList-main/
├── TodoC/          # C implementation (console)
│   ├── main.c
│   ├── logic.c / logic.h
│   ├── menu.c
│   ├── functions.h
│   └── CMakeLists.txt
└── ToDoCPP/        # C++ implementation (console + Qt6 GUI)
    ├── main.cpp            # Qt6 GUI entry point
    ├── console_app.cpp     # Console entry point
    ├── task.h / task.cpp
    ├── TaskManager.h / TaskManager.cpp
    ├── TaskManagerUI.h / TaskManagerUI.cpp
    ├── my_tests.cpp        # GoogleTest unit tests
    └── CMakeLists.txt
```

## Features

| Feature | C version | C++ version |
|---|---|---|
| Add task | ✅ | ✅ |
| Show all tasks | ✅ | ✅ |
| Delete task | ✅ | ✅ |
| Toggle task status | ✅ | ✅ |
| Qt6 GUI | ❌ | ✅ |
| Unit tests (GoogleTest) | ❌ | ✅ |

## Prerequisites

- **CMake** 3.27+
- **C11** compiler (for `TodoC`)
- **C++17** compiler (for `ToDoCPP`)
- **Qt6** with the Widgets module (required only for the GUI target)
- Internet connection on first build (GoogleTest is fetched automatically via CMake `FetchContent`)

## Build

### C version

```bash
cd TodoC
cmake -B build
cmake --build build
./build/todolist
```

### C++ version (console app + tests)

```bash
cd ToDoCPP
cmake -B build
cmake --build build

# Run the console app
./build/toDoObject

# Run unit tests
./build/my_tests
```

### C++ version (Qt6 GUI)

Uncomment the Qt6-related lines in `ToDoCPP/CMakeLists.txt` and set `CMAKE_PREFIX_PATH` to match your Qt installation:

```cmake
set(CMAKE_PREFIX_PATH "path/to/Qt/6.x.x/<compiler>/bin")
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)
find_package(Qt6 REQUIRED COMPONENTS Widgets)
add_executable(todogui main.cpp TaskManagerUI.cpp TaskManagerUI.h ${TASK_MANAGER_SOURCES})
target_link_libraries(todogui PRIVATE Qt6::Widgets)
```

Then build normally and run `./build/todogui`.

## Usage

### Console (both versions)

```
1. Add task
2. Delete task
3. Show tasks
4. Change task status
```

Enter the task number at the prompt. Tasks are numbered from `0`. Enter `4` (C version) or `0` to exit.

### Qt6 GUI

- Type a task name in the input field and click **Add**
- Select a task from the list and click **Remove** to delete it
- Select a task and click **Toggle** to mark it done/undone

## Running Tests

```bash
cd ToDoCPP
cmake -B build && cmake --build build
cd build && ctest --output-on-failure
# or directly:
./my_tests
```

Tests cover: initial empty state, adding tasks, removing tasks (valid and invalid index), toggling status (valid and invalid index), and retrieving multiple tasks.

## License

This project is unlicensed.
