// Source exposure: mixed (community declarations; the Fallout 3 sibling; the Fallout 4 sibling; the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ExtraAttachedArrows3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAttachedArrows3D::Function18a8c0, ArrowFadeNode, ArrowTarget, Slot00, Slot01, Slot02, Slot03, Slot04, GetFadeNode, target, flags, flags2, alpha, unk00, unkF8, unk10A, g_fadeEnabled, TestBit, ShouldHide, a_flags, a_bit, a_node, node: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ArrowFadeNode
{
    std::uint8_t unk00[0xF4];
    std::uint32_t flags;  // F4
    std::uint8_t unkF8[0x109 - 0xF8];
    std::uint8_t flags2;  // 109
    std::uint8_t unk10A[0x130 - 0x10A];
    float alpha;  // 130
};
static_assert(offsetof(ArrowFadeNode, alpha) == 0x130, "ArrowFadeNode alpha offset");

class ArrowTarget
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual ArrowFadeNode* GetFadeNode();  // 05
};

extern bool g_fadeEnabled;

// Partial view matching the arrow-entry layout used by ExtraAttachedArrows3D_18a930.h.
class ExtraAttachedArrows3D
{
public:
    bool Function18a8c0();  // compared: 0x18a8c0

    ArrowTarget* target;  // 00
};
