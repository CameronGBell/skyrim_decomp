// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RTTI_105d530, Object_105d530, HkObject_105d530, Body_105d530, Target_105d530: GUESS(low)
// g_rtti_3337678, IsDynamic_105a590, Function105d530: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RTTI_105d530
{
    const char*         name00;  // 00
    const RTTI_105d530* base08;  // 08
};
static_assert(offsetof(RTTI_105d530, base08) == 0x08, "RTTI_105d530::base08 offset");

struct Object_105d530
{
    virtual ~Object_105d530();
    virtual void                Slot01();
    virtual const RTTI_105d530* GetRTTI() const;

    void* unk08;  // 08
};

struct HkObject_105d530
{
    std::uint8_t unk00[0x160];   // 00
    std::uint8_t motionType160;  // 160
};
static_assert(offsetof(HkObject_105d530, motionType160) == 0x160, "HkObject_105d530::motionType160 offset");

struct Body_105d530 : public Object_105d530
{
    // Returns the underlying motion type, or 5 when no physics object is attached.
    std::uint32_t GetMotionType() const
    {
        return hkObj10 ? hkObj10->motionType160 : 5u;
    }

    bool SetMotionType_10586b0(std::uint32_t a_motionType);  // callee at 0x10586b0
    void Activate_1058cd0(bool a_activate);                  // callee at 0x1058cd0

    HkObject_105d530* hkObj10;  // 10
};
static_assert(offsetof(Body_105d530, hkObj10) == 0x10, "Body_105d530::hkObj10 offset");

struct Target_105d530
{
    Body_105d530* GetBody_2fa190();  // callee at 0x2fa190

    std::uint64_t unk00[3];  // 00
    std::uint16_t flags18;   // 18
};
static_assert(offsetof(Target_105d530, flags18) == 0x18, "Target_105d530::flags18 offset");

extern const RTTI_105d530 g_rtti_3337678;  // data at 0x3337678

bool IsDynamic_105a590(const std::uint32_t& a_motionType);  // callee at 0x105a590

void Function105d530(Target_105d530* a_target, std::uint32_t a_motionType, Object_105d530* a_object, bool a_activate);  // compared: 0x105d530
