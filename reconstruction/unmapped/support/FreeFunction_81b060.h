// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; through the included headers, sibling sources and names).
// Code origin: original reconstruction from the pinned image listing; memory and handle helpers come from bscore/MemoryManager_63b950.h and skyrim/ai/BSPointerHandleManagerInterface.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectAvoidBoxes_81b060, Vec3_81b060, FormBase_81b060, Actor_81b060, CombatMember_81b060, CombatGroup_81b060, AvoidBox_81b060, AvoidBoxList_81b060, ActorHandle_81b060, ActorPtr_81b060, g_radiusScale_81b060, g_avoidHalfWidth_81b060, g_avoidHalfHeight_81b060, x, y, z, LengthSq, pos54, handle00, members08, field18, pos00, vel0C, halfWidth18, halfHeight1C, flags20, unk*, a_*: GUESS(low) STANDIN
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSTArray, BSTArrayHeapAllocator, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager_63b950.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"

extern float g_radiusScale_81b060;      // data at 0x20a4898
extern float g_avoidHalfWidth_81b060;   // data at 0x20a48b0
extern float g_avoidHalfHeight_81b060;  // data at 0x20a48c8

struct Vec3_81b060
{
    inline Vec3_81b060() :
        x(0.0f),
        y(0.0f),
        z(0.0f)
    {}

    inline Vec3_81b060(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {}

    inline Vec3_81b060(const Vec3_81b060& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    float x;
    float y;
    float z;

    inline Vec3_81b060 operator+(const Vec3_81b060& a_rhs) const
    {
        return Vec3_81b060(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
    }

    inline Vec3_81b060 operator-(const Vec3_81b060& a_rhs) const
    {
        return Vec3_81b060(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    inline Vec3_81b060 operator*(float a_scale) const
    {
        return Vec3_81b060(x * a_scale, y * a_scale, z * a_scale);
    }

    inline float LengthSq() const
    {
        return x * x + y * y + z * z;
    }
};
static_assert(sizeof(Vec3_81b060) == 0x0C, "Vec3_81b060 size");

class FormBase_81b060
{
public:
    virtual ~FormBase_81b060();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_81b060) == 0x20, "FormBase_81b060 size");

class Actor_81b060 : public FormBase_81b060, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x24];  // 30
    Vec3_81b060  pos54;        // 54
};
static_assert(offsetof(Actor_81b060, pos54) == 0x54, "Actor_81b060::pos54 offset");

using ActorHandle_81b060 = BSPointerHandle<Actor_81b060>;
using ActorPtr_81b060 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_81b060>>;

struct CombatMember_81b060
{
    ActorHandle_81b060 handle00;     // 00
    std::uint8_t       unk04[0xA4];  // 04
};
static_assert(sizeof(CombatMember_81b060) == 0xA8, "CombatMember_81b060 size");

struct CombatGroup_81b060
{
    std::uint64_t                                        unk00;      // 00
    BSTArray<CombatMember_81b060, BSTArrayHeapAllocator> members08;  // 08
};
static_assert(offsetof(CombatGroup_81b060, members08) == 0x08, "CombatGroup_81b060::members08 offset");

struct AvoidBox_81b060
{
    inline AvoidBox_81b060(const Vec3_81b060& a_pos, float a_halfWidth, float a_halfHeight) :
        pos00(a_pos),
        vel0C(),
        halfWidth18(a_halfWidth),
        halfHeight1C(a_halfHeight),
        flags20(0)
    {}

    inline AvoidBox_81b060(const AvoidBox_81b060& a_rhs) :
        pos00(a_rhs.pos00),
        vel0C(a_rhs.vel0C),
        halfWidth18(a_rhs.halfWidth18),
        halfHeight1C(a_rhs.halfHeight1C),
        flags20(a_rhs.flags20)
    {}

    Vec3_81b060   pos00;         // 00
    Vec3_81b060   vel0C;         // 0C
    float         halfWidth18;   // 18
    float         halfHeight1C;  // 1C
    std::uint32_t flags20;       // 20
};
static_assert(sizeof(AvoidBox_81b060) == 0x24, "AvoidBox_81b060 size");

struct AvoidBoxList_81b060 : public BSTArray<AvoidBox_81b060, BSTArrayHeapAllocator>
{
    inline AvoidBoxList_81b060() :
        field18(0)
    {}

    std::uint32_t field18;  // 18
};
static_assert(sizeof(AvoidBoxList_81b060) == 0x20, "AvoidBoxList_81b060 size");

AvoidBoxList_81b060* CollectAvoidBoxes_81b060(
    const CombatGroup_81b060* a_group,
    const Actor_81b060* a_actor,
    const Vec3_81b060& a_targetPos,
    float a_extraRadius,
    AvoidBoxList_81b060* a_outBoxes,
    const Actor_81b060* a_ignoreActor);  // compared: 0x81b060
