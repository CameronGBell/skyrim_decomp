# 0xbc0c90 BSAnimationGraphManager_bc0c90::NotifyAnimationGraph

<!-- tags: wall/register-schedule -->

- Function: 0xbc0c90 BSAnimationGraphManager_bc0c90::NotifyAnimationGraph
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 191/191 (aligned_matching_bytes)
- Attempts: 8

## What differed

Two counters live across the notification call. One identifies the next graph
and the other counts handled requests. The cursor versions kept the counters
in different registers. The comparison tool counted seven of eight runs.

## Spellings tried that did not help

- A cursor that combined lookup and advancement in Next.
- A cursor with Current and Advance methods on the array or the manager.
- A graph index that took the array as an argument to its own Resolve method.

## Spelling that fixed it

Keep the position in a graph index and pass it by value to the manager.
The manager looks up the current array storage on each visit.

```cpp
for (GraphIndex index{}; index.position < graphs.size(); ++index.position) {
    if (NotifyGraph_bcf690(ResolveGraph(index), request)) {
        ++handled;
    }
}
```
