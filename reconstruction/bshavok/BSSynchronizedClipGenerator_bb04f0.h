// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling symbol map and sibling source similarities).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSynchronizedClipGenerator: EXE_RTTI
// unk48, unk50, unk58, unk60, unk64, unk68, unk6C, unk6D, unk6E, unk70, unk80, unkB0, unkE0, unk110, unk118, unk120, unk128, unk12A, unk12B, unk12C: GUESS(low); members are named by their offset, which with the size is from the listing
// hkbBehaviorGraph: EXE_RTTI
// ChildNode_bb0690: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, CloneNode, a_graph, a_source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbBehaviorGraph;

// The shared node omits the clone slot. This child view follows the order in hkbNode_ace3f0.h.
class ChildNode_bb0690 : public hkbNode
{
public:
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
    virtual ChildNode_bb0690* CloneNode(hkbBehaviorGraph&);
};

// Plays a clip in step with the clips of other characters.
class BSSynchronizedClipGenerator : public hkbGenerator
{
public:
    BSSynchronizedClipGenerator();
    BSSynchronizedClipGenerator(const BSSynchronizedClipGenerator& a_source, hkbBehaviorGraph& a_graph);
    ~BSSynchronizedClipGenerator() override;

    std::uint64_t                unk48;   // 48
    ChildNode_bb0690*            unk50;   // 50
    void*                        unk58;   // 58
    hkBool                       unk60;   // 60
    float                        unk64;   // 64
    float                        unk68;   // 68
    hkBool                       unk6C;   // 6C
    hkBool                       unk6D;   // 6D
    hkBool                       unk6E;   // 6E
    hkRefPtr<hkReferencedObject> unk70;   // 70
    hkQsTransform                unk80;   // 80
    hkQsTransform                unkB0;   // B0
    hkQsTransform                unkE0;   // E0
    float                        unk110;  // 110
    hkBaseObject*                unk118;  // 118
    hkPointerMap*                unk120;  // 120
    std::int16_t                 unk128;  // 128
    hkBool                       unk12A;  // 12A
    hkBool                       unk12B;  // 12B
    hkBool                       unk12C;  // 12C
};
static_assert(sizeof(BSSynchronizedClipGenerator) == 0x130, "BSSynchronizedClipGenerator size");
