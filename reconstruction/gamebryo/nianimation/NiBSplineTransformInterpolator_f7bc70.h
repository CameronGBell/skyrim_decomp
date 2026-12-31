// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiBSplineTransformInterpolator: EXE_RTTI; Functionf7bc70 is an RVA-derived placeholder name for this unit
// GetControlPointCount, value, NiQuaternion, NiQuatTransform, Unk_00..Unk_39: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiPoint3_2dfa60.h"

// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

// NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiQuatTransform
{
public:
    NiPoint3 translation;
    NiQuaternion rotation;
    float scale;
};
static_assert(sizeof(NiQuatTransform) == 0x20, "quaternion transform size");

class NiBSplineTransformInterpolator
{
public:
    // The slots before GetControlPointCount are not reconstructed; they only keep it at
    // vtable offset 0x1d0, the slot the compared function calls.
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual std::uint32_t GetControlPointCount() const;

    bool Functionf7bc70(std::uint16_t channel) const;

private:
    std::uint8_t unknown08[0x30 - 0x08];
    NiQuatTransform value;  // 0x30
};
