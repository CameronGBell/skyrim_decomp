// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysMeshEmitter, NiPSysMeshEmitter::IsEqual, NiPSysEmitter, NiObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::IsEqual, NiPSysEmitter::IsEqual, MeshEmitterArray, Unk_00..Unk_1B, fields, parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiObject
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 08
    virtual void Unk_02();  // 10
    virtual void Unk_03();  // 18
    virtual void Unk_04();  // 20
    virtual void Unk_05();  // 28
    virtual void Unk_06();  // 30
    virtual void Unk_07();  // 38
    virtual void Unk_08();  // 40
    virtual void Unk_09();  // 48
    virtual void Unk_0A();  // 50
    virtual void Unk_0B();  // 58
    virtual void Unk_0C();  // 60
    virtual void Unk_0D();  // 68
    virtual void Unk_0E();  // 70
    virtual void Unk_0F();  // 78
    virtual void Unk_10();  // 80
    virtual void Unk_11();  // 88
    virtual void Unk_12();  // 90
    virtual void Unk_13();  // 98
    virtual void Unk_14();  // A0
    virtual void Unk_15();  // A8
    virtual void Unk_16();  // B0
    virtual void Unk_17();  // B8
    virtual void Unk_18();  // C0
    virtual void Unk_19();  // C8
    virtual void Unk_1A();  // D0
    virtual void Unk_1B();  // D8
    virtual bool IsEqual(NiObject* a_object);  // E0 (slot 1C)
};

struct MeshEmitterArray
{
    void* vftable;             // 00
    NiObject** data;           // 08
    std::uint16_t capacity;    // 10
    std::uint16_t size;        // 12
    std::uint16_t usedCount;   // 14
    std::uint16_t growSize;    // 16
};
static_assert(offsetof(MeshEmitterArray, data) == 0x08, "MeshEmitterArray::data offset");
static_assert(offsetof(MeshEmitterArray, size) == 0x12, "MeshEmitterArray::size offset");
static_assert(sizeof(MeshEmitterArray) == 0x18, "MeshEmitterArray size");

class NiPSysEmitter : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;  // callee at 0xfa0290

    std::uint8_t unk08[0x68];  // 08
};
static_assert(sizeof(NiPSysEmitter) == 0x70, "NiPSysEmitter size");

class NiPSysMeshEmitter : public NiPSysEmitter
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xfb31b0

    MeshEmitterArray emitterMeshes;     // 70
    std::uint8_t unk88[0x18];           // 88
    std::uint32_t initialVelocityType;  // A0
    std::uint32_t emissionType;         // A4
    NiPoint3 emitAxis;                  // A8
};
static_assert(offsetof(NiPSysMeshEmitter, emitterMeshes) == 0x70, "emitterMeshes offset");
static_assert(offsetof(NiPSysMeshEmitter, initialVelocityType) == 0xA0, "initialVelocityType offset");
static_assert(offsetof(NiPSysMeshEmitter, emissionType) == 0xA4, "emissionType offset");
static_assert(offsetof(NiPSysMeshEmitter, emitAxis) == 0xA8, "emitAxis offset");
