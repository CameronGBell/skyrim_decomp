// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function525e50, g_memContext525e50_tls_0x768, MemContextGuard_525e50, Bool_525e50, RayInput_525e50, RayOutput_525e50, Shape_525e50, Node_525e50, Holder_525e50, Body_525e50, Collector_525e50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memContext525e50_tls_0x768;

struct MemContextGuard_525e50
{
    explicit MemContextGuard_525e50(std::uint32_t a_context) : saved00(g_memContext525e50_tls_0x768)
    {
        g_memContext525e50_tls_0x768 = a_context;
    }

    ~MemContextGuard_525e50() { g_memContext525e50_tls_0x768 = saved00; }

    std::uint32_t saved00;  // 00
};

struct Bool_525e50
{
    explicit Bool_525e50(bool a_val) : value00(a_val ? 1 : 0) {}

    char value00;  // 00
};

struct RayInput_525e50;

struct alignas(16) RayOutput_525e50
{
    RayOutput_525e50()
        : hitFraction10(1.0f), extraInfo14(-1), shapeKey18(0xFFFFFFFFU), shapeKeyIndex40(0)
    {
        shapeKeys20[0] = 0xFFFFFFFFU;
    }

    float         normal00[4];      // 00
    float         hitFraction10;    // 10
    std::int32_t  extraInfo14;      // 14
    std::uint32_t shapeKey18;       // 18
    std::int32_t  unk1C;            // 1C
    std::uint32_t shapeKeys20[8];   // 20
    std::int32_t  shapeKeyIndex40;  // 40
};
static_assert(offsetof(RayOutput_525e50, hitFraction10) == 0x10, "RayOutput_525e50::hitFraction10 offset");
static_assert(offsetof(RayOutput_525e50, shapeKeys20) == 0x20, "RayOutput_525e50::shapeKeys20 offset");
static_assert(offsetof(RayOutput_525e50, shapeKeyIndex40) == 0x40, "RayOutput_525e50::shapeKeyIndex40 offset");
static_assert(sizeof(RayOutput_525e50) == 0x50, "RayOutput_525e50 size");

struct Shape_525e50
{
    virtual void        Slot00();
    virtual void        Slot01();
    virtual void        Slot02();
    virtual void        Slot03();
    virtual void        Slot04();
    virtual void        Slot05();
    virtual void        Slot06();
    virtual void        Slot07();
    virtual Bool_525e50 CastRay08(const RayInput_525e50& a_input, RayOutput_525e50& a_output) const;
};

struct Node_525e50
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t type18;       // 18
    Shape_525e50* shape20;      // 20
};
static_assert(offsetof(Node_525e50, type18) == 0x18, "Node_525e50::type18 offset");
static_assert(offsetof(Node_525e50, shape20) == 0x20, "Node_525e50::shape20 offset");

struct Holder_525e50
{
    Node_525e50*  node00;  // 00
    std::uint64_t unk08;   // 08
    void*         unk10;   // 10
};
static_assert(offsetof(Holder_525e50, unk10) == 0x10, "Holder_525e50::unk10 offset");

struct Body_525e50
{
    std::uint8_t   unk00[0x18];  // 00
    Holder_525e50* holder18;     // 18
};
static_assert(offsetof(Body_525e50, holder18) == 0x18, "Body_525e50::holder18 offset");

struct Collector_525e50
{
    virtual void AddHit00(const Body_525e50* a_body, const RayOutput_525e50* a_output);
};

void Function525e50(
    void*                  a_unused,
    const RayInput_525e50& a_input,
    const Body_525e50*     a_body,
    Collector_525e50*      a_collector);
