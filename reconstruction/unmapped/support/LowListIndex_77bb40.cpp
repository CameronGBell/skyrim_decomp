// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x77bb40 ResetMovementState_77bb40
// Adapted bodies: none
#include "LowListIndex_77bb40.h"

// Implements ResetMovementState_77bb40 matching the pinned binary behavior.
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* a_event);

// ResetMovementState_77bb40: GUESS(low)
extern "C" void ResetMovementState_77bb40()
{
    std::uint32_t nextStart = LowListIndex::start;
    if (!LowListIndex::done) {
        LowListIndex::index = 0;
    } else if (LowListIndex::count != 0) {
        nextStart += LowListIndex::index;
        LowListIndex::start = nextStart % LowListIndex::count;
    } else {
        LowListIndex::start = 0;
    }
    ResetEvent(LowListIndex::startEvent);
    ResetEvent(LowListIndex::endEvent);
    LowListIndex::done = false;
}
