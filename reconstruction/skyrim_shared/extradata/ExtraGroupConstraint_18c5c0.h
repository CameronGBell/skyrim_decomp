// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image listing; member names and types from the CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraGroupConstraint: EXE_RTTI
// ExtraGroupConstraint::constraintType, ExtraGroupConstraint::entityB, ExtraGroupConstraint::attachNodeNameA, ExtraGroupConstraint::attachNodeNameB, ExtraGroupConstraint::constraintOffsetA, ExtraGroupConstraint::constraintOffsetB, ExtraGroupConstraint::originalCollisionGroupB, ExtraGroupConstraint::dynamicMassScaleB: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, BSExtraData::next, BSExtraData::GetType, BSExtraData::IsNotEqual, BSFixedString, BSFixedString::_data, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_type, a_entityB, a_nameA, a_nameB, a_offsetA, a_offsetB, a_collisionGroup, a_massScale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData() {}
    virtual std::uint32_t GetType() const;
    virtual bool IsNotEqual(const BSExtraData* a_other) const;

    BSExtraData* next;  // 08
};

// The pooled string; its copy constructor is a separate routine at 0xeb1040.
class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_rhs);
    ~BSFixedString();

    const char* _data;  // 00
};

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class ExtraGroupConstraint : public BSExtraData
{
public:
    ExtraGroupConstraint(std::int32_t a_type, const std::uint32_t& a_entityB, const BSFixedString& a_nameA,
        const BSFixedString& a_nameB, const NiPoint3& a_offsetA, const NiPoint3& a_offsetB,
        std::uint32_t a_collisionGroup, float a_massScale);  // compared: 0x18c5c0
    ~ExtraGroupConstraint() override = default;

    std::int32_t  constraintType;           // 10
    std::uint32_t entityB;                  // 14, reference handle
    BSFixedString attachNodeNameA;          // 18
    BSFixedString attachNodeNameB;          // 20
    NiPoint3      constraintOffsetA;        // 28
    NiPoint3      constraintOffsetB;        // 34
    std::uint32_t originalCollisionGroupB;  // 40
    float         dynamicMassScaleB;        // 44
};
static_assert(offsetof(ExtraGroupConstraint, constraintOffsetB) == 0x34, "constraintOffsetB offset");
static_assert(sizeof(ExtraGroupConstraint) == 0x48, "ExtraGroupConstraint size");
