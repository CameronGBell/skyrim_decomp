// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1082a20 BSTDerivedCreator_PathingRequestFlyAction_BSPathingRequest_::Func1
#include "BSTDerivedCreator_PathingRequestFlyAction_BSPathingRequest__1082a20.h"

// Optionally releases the stored pathing request payload through its owning heap or operator delete under a scoped memory context.
void BSTDerivedCreator_PathingRequestFlyAction_BSPathingRequest_::Func1(bool a_delete)
{
    ScopedCtx_147420 ctx(0x2Fu);
    if (a_delete && data18 != nullptr) {
        if (gPoolState_1082a20 != 2) {
            gPool_1082a20.EnsureInit(&gPoolState_1082a20);
        }
        if (gPool_1082a20.GetHeap(0)->OwnsPointer(data18)) {
            GetMainPool_1082a20()->GetHeap(0)->Free(data18);
        } else {
            delete data18;
        }
        data18 = nullptr;
    }
}
