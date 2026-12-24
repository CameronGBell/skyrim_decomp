// Source exposure: binary-analysis (compared function from the pinned image).
// Code origin: adapted from the matched twin FreeFunction_15fa350 (project reconstruction, same instruction shape at another address); written from the pinned image listing.
// Adapted bodies: reconstruction/unmapped/support/FreeFunction_15fa350.cpp (merged in this repository, CC0-1.0; the metric shape is taken from it).
// SPDX-License-Identifier: CC0-1.0
// Function15fa3e0, MetricSource15fa3e0, MetricContext15fa3e0, GetBaseMetric, gEdgeInsetScale_1b5be44, source, flags, edgeInset, minValue, maxValue, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low)
// HasBothEdges, HasLeadingEdge, HasTrailingEdge, unk0C, unk18, ctx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float gEdgeInsetScale_1b5be44;

class MetricSource15fa3e0
{
public:
    virtual void Slot00();          // 00
    virtual void Slot01();          // 01
    virtual void Slot02();          // 02
    virtual void Slot03();          // 03
    virtual void Slot04();          // 04
    virtual void Slot05();          // 05
    virtual void Slot06();          // 06
    virtual void Slot07();          // 07
    virtual void Slot08();          // 08
    virtual void Slot09();          // 09
    virtual void Slot0A();          // 0A
    virtual float GetBaseMetric();  // 0B
};

struct MetricContext15fa3e0
{
    bool HasBothEdges() const { return (flags & 1u) != 0; }
    bool HasLeadingEdge() const { return (flags & 2u) != 0; }
    bool HasTrailingEdge() const { return (flags & 0x10u) != 0; }

    MetricSource15fa3e0* source;  // 00
    std::uint32_t        flags;   // 08
    std::uint32_t        unk0C;   // 0C, not touched by this function
    std::int32_t         edgeInset;  // 10
    float                minValue;   // 14
    std::uint32_t        unk18;      // 18, not touched by this function
    float                maxValue;   // 1C
};
static_assert(offsetof(MetricContext15fa3e0, flags) == 0x08, "MetricContext15fa3e0::flags offset");
static_assert(offsetof(MetricContext15fa3e0, edgeInset) == 0x10, "MetricContext15fa3e0::edgeInset offset");
static_assert(offsetof(MetricContext15fa3e0, minValue) == 0x14, "MetricContext15fa3e0::minValue offset");
static_assert(offsetof(MetricContext15fa3e0, maxValue) == 0x1C, "MetricContext15fa3e0::maxValue offset");

float Function15fa3e0(MetricContext15fa3e0* ctx);  // compared: 0x15fa3e0
