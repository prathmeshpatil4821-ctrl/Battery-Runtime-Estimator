# Battery Runtime Estimator

Estimate ideal runtime from battery capacity in Ah and constant current.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o runtime
./runtime
```

## Example

```text
Input: 12 3
Output: Ideal runtime: 4.00 hours

Educational estimate only: assumes constant current and usable rated capacity; real runtime varies.
```

Small original console practice program using synthetic examples.
