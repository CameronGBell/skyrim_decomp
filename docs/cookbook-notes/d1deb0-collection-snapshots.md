# 0xd1deb0 Functiond1deb0

<!-- tags: wall/register-schedule -->

- Function: 0xd1deb0 Functiond1deb0
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 285/285 (aligned_matching_bytes)
- Attempts: 5

## What differed

The collector updates a threshold from the number of roots left after collection.
It also records the peak and the number freed. The relative order of those
updates affected when the compiler read the counters.

## Spellings tried that did not help

Using the maximum helper with the snapshots first reached 280/285 aligned bytes.

## Spelling that fixed it

Calculate the new threshold before taking either snapshot. The maximum helper
follows the one in GASRefCountCollector_d256a0.h.

```cpp
const auto remaining = count - report.freed;
a_collector.threshold = MaxD1DEB0(remaining, a_collector.threshold);
a_collector.lastPeak = a_collector.peak;
a_collector.lastFreed = report.freed;
```
