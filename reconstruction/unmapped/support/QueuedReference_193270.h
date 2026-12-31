// Source exposure: mixed (class names from the image RTTI; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedReference: EXE_RTTI STANDIN
// QueuedReference::UseDistant3D: GUESS(low); from the merged bssystem/QueuedReference_193770.h; declared again because slot 16 takes the model there
// QueuedReference::SetModel, LoadModelFile, BuildObjectPath1eb490, BSFadeNode::Function14e6a10, hRef, path, model, clone, kDistantNodeKind, unk08: GUESS(low)
// TESObjectREFR, NiAVObject, NiObject, NiNode, NiPointer, ObjectRefHandle, ObjectRefHandlePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject_193770.h"
#include "../../skyrim_shared/refs/TESObjectREFR_180a90.h"

// Writes the path of the model that stands for an object from afar.
void BuildObjectPath1eb490(char* a_buffer, TESBoundObject* a_object);  // callee at 0x1eb490

// Loads a model by its path; tells whether it could.
bool LoadModelFile(const char* a_path, NiPointer<NiAVObject>& a_model);  // callee at 0xfc9560

// A partial view; only the function that is called.
class BSFadeNode : public NiNode
{
public:
    void Function14e6a10(std::uint32_t a_kind);  // callee at 0x14e6a10
};

class QueuedReference
{
public:
    // guess: the kind of a node that stands for a reference from afar
    static constexpr std::uint32_t kDistantNodeKind = 6;

    virtual ~QueuedReference();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void UseDistant3D();                 // 15, compared: 0x193270
    virtual void SetModel(NiObject* a_model);    // 16

protected:
    // The handle of the queued reference, handed out as a copy.
    ObjectRefHandle GetRefHandle() const { return hRef; }

    std::uint8_t    unk08[0x2B8];  // 008
    ObjectRefHandle hRef;          // 2C0
};
