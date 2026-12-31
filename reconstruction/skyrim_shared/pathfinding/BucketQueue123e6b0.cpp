// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twins at 0x11c9b60 and 0x4ea010
// SPDX-License-Identifier: CC0-1.0
// 0x123f980 BucketQueue123e6b0::Pop
// CI hash: 0x123f980 ?Pop@BucketQueue123e6b0@@QEAAPEAUNode123e6b0@@XZ
// 0x123e6b0 Search123e6b0::Run
// CI hash: 0x123e6b0 ?Run@Search123e6b0@@QEAAPEAUNode123e6b0@@XZ
// Adapted bodies: both compared bodies, from the twin 0x11c9b60 (unmapped/support/Function_11c9b60.cpp)
#include "BucketQueue123e6b0.h"

// Takes the first node of the first list that has one; null when all are empty.
Node123e6b0* BucketQueue123e6b0::Pop()
{
    Node123e6b0* popped = nullptr;
    for (std::uint32_t i = 0; i < kBucketCount; ++i) {
        Node123e6b0** const slot = &heads[i];
        if (*slot) {
            popped = *slot;
            if (popped->next) {
                popped->next->previousLink = slot;
                *slot = (*slot)->next;
            } else {
                *slot = nullptr;
            }
            popped->previousLink = nullptr;
            popped->next = nullptr;
            break;
        }
    }
    return popped;
}

// Steps from the best queued node until the search is done, and returns the node it ends on.
Node123e6b0* Search123e6b0::Run()
{
    Node123e6b0* const best = queue.Pop();
    result = best;
    std::uint32_t steps = 0;
    current = best;

    bool done;
    do {
        done = Step();
        if (pauses) {
            ++steps;
            if (steps == kStepsPerPause) {
                steps = 0;
                ::Sleep(1);
            }
        }
    } while (!done);
    return result;
}
