// Source exposure: mixed (the Fallout 3 sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation, same body as the merged twin at 0xc7eb90.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/compoundagent/bvtreestream/hkpbvtreestreamagent.cpp:363
// SPDX-License-Identifier: CC0-1.0
// 0xc7bda0 Functionc7bda0
// CI hash: 0xc7bda0 ?Functionc7bda0@@YAXPEAX000@Z
// Adapted bodies: Func00d2e970 (sibling momusdigital/f3_decomp@f5bac1b5, CC0-1.0), via the merged twin at 0xc7eb90.
#include "FreeFunction_c7bda0.h"

// Passes the two bodies on in swapped order, with the collector wrapped in one that knows they were flipped.
void Functionc7bda0(void* bodyA, void* bodyB, void* arg3, void* orig_collector)
{
    FlipCollector c(orig_collector);
    Callee_c7b0a0(bodyB, bodyA, arg3, &c);
}
