// Source exposure: mixed (permitted sibling decompilations; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: NiNode::SetSelectiveUpdateFlags child walk, flag order and rigid result (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_9_o2.cpp:1511, CC0-1.0); NiAVObject::ApplyFlag set-or-clear (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1250, CC0-1.0). Names come from CommonLibSSE-NG or are our own; none are taken from the siblings.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_9_o2.cpp:1511 (the same member, with the rigid result also starting from false; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/ninode.cpp:2001 (the same member in an older engine version; compared, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1250 (set or clear one flag mask; CC0-1.0)
// CrashLogger name for 0xee2e30 is not followed: it names an Explosion member, while the receiver is a node walking its child array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiAVObject, NiNode, NiTObjectArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetSelectiveUpdateFlags, controllers, flags, children, NiTimeController, kSelectiveUpdate, kSelectiveUpdateTransforms, kSelectiveUpdateRigid, kSelectiveUpdateTransformsOverride: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, _capacity, _freeIdx, _size, _growthSize, NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::HasTransformController: CRASHLOGGER_PDB(59818@2026.10.24); 0xee11e0
// Slot00 through Slot2A, unk08, unk20, unkF8, ApplyFlag, HasTransformsOverride: GUESS(low)
// SetSelectiveUpdateFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted from the cited siblings
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPointer.h"

class NiTimeController;

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12: one past the last slot in use
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiAVObject
{
public:
    enum : std::uint32_t
    {
        kSelectiveUpdate = 1u << 1,
        kSelectiveUpdateTransforms = 1u << 2,
        kSelectiveUpdateRigid = 1u << 4,
        kSelectiveUpdateTransformsOverride = 1u << 7
    };

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void SetSelectiveUpdateFlags(bool& selective, bool transforms, bool& rigid);  // 2B

    // Whether any attached controller animates this object's transform.
    bool HasTransformController();

    // Whether this object always counts as having a moving transform.
    bool HasTransformsOverride() const { return (flags & kSelectiveUpdateTransformsOverride) != 0; }

    // Sets or clears the flags in the mask.
    void ApplyFlag(std::uint32_t mask, bool on)
    {
        if (on) {
            flags |= mask;
        } else {
            flags &= ~mask;
        }
    }

    std::uint8_t unk08[0x10];
    // 18
    NiTimeController* controllers;
    std::uint8_t unk20[0xD4];
    // F4
    std::uint32_t flags;
    std::uint8_t unkF8[0x18];
};
static_assert(offsetof(NiAVObject, controllers) == 0x18, "controllers offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    void SetSelectiveUpdateFlags(bool& selective, bool transforms, bool& rigid) override;  // 2B

    // 110
    NiTObjectArray<NiPointer<NiAVObject>> children;
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
