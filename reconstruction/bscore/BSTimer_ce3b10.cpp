// Source exposure: mixed (the pinned image listing; names of the merged timer unit through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// AllocateSmoothingBuffer, a_timer, count, i, a_size: GUESS(low)
// Adapted bodies: AllocateSmoothingBuffer and operator new[] repeat Functionce3ca0 of the merged unmapped/support/FreeFunction_ce3ca0.cpp and the operator of its header.
// 0xce3b10 BSTimer_17ac770::SetSmoothingSampleCount
#include "BSTimer_ce3b10.h"

// Arrays come from the game heap, as in the merged unmapped/support/FreeFunction_ce3ca0.h.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Makes the buffer and fills it, as Functionce3ca0 does for a placeholder of the same object.
static inline void AllocateSmoothingBuffer(BSTimer& a_timer)
{
    if (!a_timer.smoothingBuffer) {
        const std::uint32_t count = a_timer.smoothingSampleCount;
        a_timer.smoothingBuffer = new float[count];
        for (std::uint32_t i = 0; i < count; ++i) {
            a_timer.smoothingBuffer[i] = 0.016f;
        }
        a_timer.smoothingBufferIndex = 0;
    }
}

// Changes how many frame times are kept. A number that is out of range turns the smoothing off.
// NOTE: an existing buffer is kept as it is, even when the new number is larger; the original does the same.
void BSTimer_17ac770::SetSmoothingSampleCount(std::uint32_t a_count)
{
    if (smoothingSampleCount != a_count) {
        if (a_count >= kLeastSamples && a_count <= kMostSamples) {
            smoothingSampleCount = static_cast<std::uint8_t>(a_count);
            AllocateSmoothingBuffer(*this);
        } else {
            ReleaseSmoothingBuffer();
        }
    }
}
