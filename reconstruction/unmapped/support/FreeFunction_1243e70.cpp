// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array helper included from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1243e70 Function1243e70
// Adapted bodies: none
#include "FreeFunction_1243e70.h"

namespace
{
    // Checks whether any intermediate point between a_start and a_end deviates beyond a_tolerance.
    inline bool ExceedsTolerance(const BSTArray<InNode_1243e70, BSScrapArrayAllocator>& a_input,
                                 std::uint32_t a_start,
                                 std::uint32_t a_end,
                                 float a_tolerance)
    {
        bool exceeded = false;
        for (std::uint32_t mid = a_start + 1; mid < a_end && !exceeded; ++mid) {
            exceeded = DistanceToSegment_11f8630(a_input.QItems()[mid].pos18,
                                                 a_input.QItems()[a_start].pos18,
                                                 a_input.QItems()[a_end].pos18) >= a_tolerance;
        }
        return exceeded;
    }
}

// Simplifies a path sequence by emitting corner nodes whenever an intermediate point deviates beyond tolerance.
bool Function1243e70(const BSTArray<InNode_1243e70, BSScrapArrayAllocator>& a_input,
                     BSTArray<OutNode_1243e70, BSScrapArrayAllocator>& a_output,
                     const Vec3_1243e70& a_dir,
                     float a_tolerance,
                     float a_scale)
{
    const bool result = a_input.QSize() > 2u;
    if (result) {
        std::uint32_t start = 0;
        std::uint32_t end = 2;
        while (end < a_input.QSize()) {
            if (ExceedsTolerance(a_input, start, end, a_tolerance)) {
                AddNode_1243e70(a_output, a_dir * a_scale, PathLoc_1243e70(a_input.QItems()[end - 1]));
                start = end - 1;
                end = start + 2;
            } else {
                ++end;
            }
        }
    }
    return result;
}
