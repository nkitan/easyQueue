# easyQueue

A linear queue data structure implemented using arrays in C++.

## Features

- Fixed-size queue backed by a plain array (`queue_using_array.h`)
- `enqueue(value)` appends at the end (prints an overflow error when full)
- `dequeue()` removes and returns the front value, shifting the rest
  forward (prints an underflow error and returns `0` when empty)
- `display()` prints the whole queue
- Interactive menu driver (`driver.cpp`) for trying it from the terminal

## Quick start

Requires a C++ compiler (e.g. g++):

```bash
git clone https://github.com/nkitan/easyQueue
cd easyQueue
g++ -std=c++17 -o easyqueue driver.cpp
./easyqueue
```

## Usage

### Interactive driver

The driver first asks for the size of the queue, then shows a menu:

```
1. ENQUEUE
2. DEQUEUE
3. DISPLAY
4. EXIT
ENTER CHOICE: 
```

Example session (create a queue of size 3, enqueue `42`, display, dequeue,
exit):

```
3
1          <- ENQUEUE
42         <- value to enqueue
3          <- DISPLAY  (prints:  42 0 0)
2          <- DEQUEUE  (prints: res - 42)
4          <- exit
```

### As a library

Include the header and construct a queue with its capacity:

```cpp
#include "queue_using_array.h"

queue q(10);          // queue with room for 10 elements
q.enqueue(42);        // add to the end
int deleted = q.dequeue();  // remove from the front, returns the value
q.display();          // print the queue contents
```

The queue owns its backing array (freed on destruction) and is therefore
non-copyable. `display()` prints all `size` slots, including unused ones
(`0`), which is why the example above shows `42 0 0` for a size-3 queue.

## Project structure

```
queue_using_array.h   # The queue class (construction, enqueue, dequeue, display)
driver.cpp            # Interactive menu driver / demo
```

## Development

```bash
g++ -std=c++17 -Wall -Wextra -o easyqueue driver.cpp
./easyqueue
```

## License

MIT — see [LICENSE](LICENSE).
