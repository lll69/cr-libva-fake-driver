#include <errno.h>
#include <iostream>
#include <string.h>

#define CHECK(x)                                  \
  do {                                            \
    if (!(x)) {                                   \
      std::cerr << "CHECK(" << #x << ") failed";  \
      __builtin_trap();                           \
      __builtin_unreachable();                    \
    }                                             \
  } while (0)