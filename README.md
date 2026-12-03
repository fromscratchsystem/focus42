# Focus42

**A lightweight command-line task and work session manager written in C.**

Focus42 is a personal productivity tool designed to help organize daily tasks, track work sessions, and maintain a sustainable learning routine directly from the Linux terminal.

The project is built around three main areas:

- **42 Core Curriculum:** exercises, projects, programming concepts, and learning goals.
- **Technical Reading:** programming books, technical documentation, and computer science resources.
- **Personal Reading:** books about ADHD, personal development, and related topics.

The main goal is to create a simple tool that encourages consistency without adding unnecessary complexity to daily planning.

---

## Project goals

Focus42 aims to provide a minimal and practical environment to:

- Organize tasks by category and priority.
- Track completed and pending tasks.
- Plan a small number of daily objectives.
- Record work sessions and time spent on activities.
- Review personal productivity through simple statistics.
- Practice C programming through a real-world project.

The application should remain lightweight, easy to use, and entirely accessible from the terminal.

## Features

### Task management

| Command | Description |
| --- | --- |
| `focus add` | Add a new task |
| `focus list` | Display all tasks |
| `focus done <id>` | Mark a task as completed |
| `focus delete <id>` | Delete a task |
| `focus set <id> <status>` | set a custom status |
| `focus today` | Display today's objectives |
| `focus session` | Record a work session |
| `focus stats` | Display productivity statistics |

### Task categories

Each task belongs to one of three categories:

- `42` — Programming exercises, projects, and concepts.
- `TECH` — Technical books, documentation, and programming resources.
- `PERSONAL` — ADHD-related books and personal development.

### Task attributes

Each task contains:

- Unique identifier.
- Title.
- Category.
- Priority (low, medium, high).
- Optional deadline.
- Status (TODO, DOING, DONE).

### Work session tracking

Focus42 also allows users to record their working time.

A session contains:

- Associated task.
- Duration.
- Date.
- Optional personal notes.

Example:

text

```text
$ focus session

Session completed!

Task: ft_printf
Duration: 45 minutes
Notes: Better understanding of format conversions.
```

This feature helps track actual time invested in learning and working, rather than relying exclusively on completed tasks.

### Daily overview

The `focus today` command provides a simple overview of the day's objectives.

The application should display a maximum of three priority tasks to avoid overloading the daily schedule.

Example:

text

```text
================================
             FOCUS42
================================

Today's objectives

[42]       Finish ft_printf
[TECH]     Read 10 pages of K&R
[PERSONAL] Read 5 pages about ADHD

--------------------------------
Sessions this week: 4
Total working time: 3h15

Have a productive session!
================================
```

---

## Technical stack

| Component | Technology |
| --- | --- |
| Programming language | C |
| Standard | C99 / C11 |
| Compiler | GCC |
| Build system | Make |
| Operating system | Fedora Linux |
| Data persistence | Local text file / CSV |
| Debugging | GDB |
| Memory analysis | Valgrind |

No external database is required for the initial version. A simple local storage system is sufficient for managing tasks and sessions.

## Project structure

```text
focus42/
│
├── include/
│   ├── check_date.h
│   ├── check_time.h
│   ├── commands.h
│   ├── display.h
│   ├── libft.h
│   ├── read_task.h
│   ├── settask_command.h
│   ├── task.h
│   └── user_input.h
├── LICENSE
├── Makefile
├── README.md
└── src/
    ├── check_date.c
    ├── check_time.c
    ├── commands.c
    ├── display.c
    ├── gettask.c
    ├── libft/
    │   ├── ft_atoi.c
    │   ├── ft_bzero.c
    │   ├── ft_calloc.c
    │   ├── ft_isalnum.c
    │   ├── ft_isalpha.c
    │   ├── ft_isascii.c
    │   ├── ft_isdigit.c
    │   ├── ft_isprint.c
    │   ├── ft_itoa.c
    │   ├── ft_lstadd_back.c
    │   ├── ft_lstadd_front.c
    │   ├── ft_lstclear.c
    │   ├── ft_lstdelnode.c
    │   ├── ft_lstdelone.c
    │   ├── ft_lstgetprev.c
    │   ├── ft_lstiter.c
    │   ├── ft_lstlast.c
    │   ├── ft_lstmap.c
    │   ├── ft_lstnew.c
    │   ├── ft_lstsize.c
    │   ├── ft_memchr.c
    │   ├── ft_memcmp.c
    │   ├── ft_memcpy.c
    │   ├── ft_memmove.c
    │   ├── ft_memset.c
    │   ├── ft_putchar_fd.c
    │   ├── ft_putendl_fd.c
    │   ├── ft_putnbr_fd.c
    │   ├── ft_putstr_fd.c
    │   ├── ft_split.c
    │   ├── ft_strchr.c
    │   ├── ft_strdup.c
    │   ├── ft_striteri.c
    │   ├── ft_strjoin.c
    │   ├── ft_strlcat.c
    │   ├── ft_strlcpy.c
    │   ├── ft_strlen.c
    │   ├── ft_strmapi.c
    │   ├── ft_strncmp.c
    │   ├── ft_strnstr.c
    │   ├── ft_strrchr.c
    │   ├── ft_strtrim.c
    │   ├── ft_substr.c
    │   ├── ft_tolower.c
    │   ├── ft_toupper.c
    │   ├── libft.h
    │   ├── Makefile
    │   └── README.md
    ├── main.c
    ├── read_task.c
    ├── settask.c
    ├── settask_command.c
    ├── settask_no_dup.c
    ├── task.c
    └── user_input.c
```

## Development roadmap

The initial development is planned over three days.

### Day 1 — Core task management

**Goal: Build a functional task manager with persistent storage.**

- [x] Create the project structure.
- [x] Define the main data structures (`struct task`).
- [x] Implement task creation.
- [x] Implement task deletion.
- [x] Implement task listing.
- [x] Add categories and priorities.
- [x] Implement file-based persistence.

**C concepts:** structures, pointers, dynamic memory allocation, strings, file I/O.

**Expected result:** Tasks can be created, displayed, deleted, and retrieved after restarting the application.

### Day 2 — Organization and work sessions

**Goal: Make the application practical for everyday use.**

- [x] Implement command-line argument parsing.
- [x] Add optional deadlines.
- [ ] Implement `focus today`.
- [ ] Implement work session tracking.
- [ ] Add optional session notes.
- [ ] Improve input validation and error handling.

**C concepts:** `argc`, `argv`, date manipulation, modular programming, error handling.

### Day 3 — Statistics and polish

**Goal: Deliver a stable and usable first version.**

- [ ] Implement basic productivity statistics.
- [ ] Improve terminal output.
- [ ] Test edge cases.
- [ ] Add a Makefile.
- [ ] Write project documentation.
- [ ] Check memory management with Valgrind.
- [ ] Fix compilation warnings.

**C concepts:** compilation, debugging, testing, memory management, documentation.

---

## Design principles

Focus42 is intentionally designed to remain simple.

The following principles guide its development:

1. **Simplicity first:** avoid unnecessary features and dependencies.
2. **Limited daily objectives:** display no more than three priority tasks.
3. **Practical usage:** the application should be useful from the first development day.
4. **Reliable persistence:** tasks and sessions must survive application restarts.
5. **Clean C code:** short functions, clear responsibilities, and careful memory management.
6. **No unnecessary gamification:** focus on consistency and actual work rather than productivity scores.

The initial version will not include:

- Graphical interfaces.
- Notifications.
- Complex calendar management.
- Cloud synchronization.
- External databases.
- Gamification systems.

## Learning objectives

Focus42 is also a practical C programming exercise.

| C concept | Application |
| --- | --- |
| Structures | Representing tasks and sessions |
| Pointers | Manipulating data |
| `malloc` / `free` | Dynamic memory management |
| File I/O | Saving and loading data |
| `argc` / `argv` | Command-line interface |
| Makefile | Project compilation |
| Error handling | Application reliability |
| Modular programming | Separating responsibilities |
| Debugging | Identifying and fixing problems |

The code should follow good programming practices, including short functions, clear naming, proper memory management, and compilation without warnings.

## Future improvements

Additional features may be considered once the initial version is complete.

- **Pomodoro timer:** launch a work timer using `focus timer 25`.
- **Weekly statistics:** visualize time spent on each category.
- **Reading tracker:** register books, pages read, and personal notes.
- **Session history:** review previously recorded work sessions.

These improvements are intentionally excluded from the initial development scope.

---

## Installation and usage

_Installation and usage instructions will be added as the first working version becomes available._

The intended interface is:

bash

```bash
focus add
focus list
focus done 3
focus delete 3
focus today
focus session
focus stats
```

## Project status

**Version:** 0.1.0 (planned)

**Status:** Initial development / MVP

The first milestone is a working task manager with persistent local storage.

## Philosophy

Focus42 is built around a simple idea:

**Spend less time organizing work and more time actually doing it.**

It is both a personal productivity tool and an opportunity to strengthen C programming fundamentals through a small, useful, and maintainable project.
