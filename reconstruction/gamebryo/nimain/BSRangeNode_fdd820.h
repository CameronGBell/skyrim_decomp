// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through NiAVObject.h).
// Code origin: original reconstruction from the pinned image listing; base classes from the shared NiAVObject.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSRangeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfdd820, kAppCulled, unk128, unk129, first, last, a_index: GUESS(low)
// g_rangeVisibilityCallback, RangeVisibilityFn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject.h"

// Called after a range node changes whether it is shown.
using RangeVisibilityFn = void(NiAVObject* a_object, bool a_visible);
extern RangeVisibilityFn* g_rangeVisibilityCallback;

// A node that is shown only while an index lies inside its range.
class BSRangeNode : public NiNode
{
public:
    static constexpr std::uint32_t kAppCulled = 1u << 0;

    // Shows or hides the node for the given index and reports whether it is shown.
    bool Functionfdd820(std::uint8_t a_index);  // compared: 0xfdd820

    std::uint8_t unk128;  // 128
    std::uint8_t unk129;  // 129
    std::uint8_t first;   // 12A
    std::uint8_t last;    // 12B
};
static_assert(offsetof(BSRangeNode, first) == 0x12A, "BSRangeNode::first offset");
