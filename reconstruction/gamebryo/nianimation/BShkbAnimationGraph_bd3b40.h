// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BShkbAnimationGraph, Functionbd3b40, unk238: GUESS(low)
// NotifyAnimationGraph, BSFixedString, arRequest: from gamebryo/nianimation/BShkbAnimationGraph_7dd8c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString;

class BShkbAnimationGraph
{
public:
    std::uint8_t unk00[0x238];  // 00
    std::uint64_t unk238;       // 238

    bool NotifyAnimationGraph(const BSFixedString& arRequest);  // external: 0xbcf690
    void Functionbd3b40(std::uint64_t a_value);  // 0xbd3b40
};
static_assert(offsetof(BShkbAnimationGraph, unk238) == 0x238, "BShkbAnimationGraph::unk238 offset");
