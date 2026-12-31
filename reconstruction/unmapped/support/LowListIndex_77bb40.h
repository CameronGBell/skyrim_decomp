// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ResetMovementState_77bb40: GUESS(low)
#pragma once

#include <cstdint>

// State shared by the low-priority actor list scan.
// LowListIndex: GUESS(low)
class LowListIndex
{
public:
    static long index;
    static std::uint32_t start;
    static std::uint32_t count;
    static void* startEvent;
    static void* endEvent;
    static bool done;
};

extern "C" void ResetMovementState_77bb40();
