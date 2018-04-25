# Maximum Frequency Stack in C++

Push a value onto the stack for its newly reached frequency. Popping the highest frequency stack breaks ties by the most recent remaining push.

## Big O complexity

Push takes O(1) expected amortized time, pop O(1) expected time. Logical storage is O(n) remaining pushes.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
5, 7
```
