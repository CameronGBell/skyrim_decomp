// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceHolder2f6900, ReferenceHolder2f6900::reference, Run2f6900, Function301930, a_object, a_bound, a_flag, a_always, a_reference, unk08, unk18, unk1C, unk20, unk28, unk30, node, reference, owner, flag: GUESS(low)
// TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, NiObject::Slot01 to NiObject::Slot04: GUESS(low); named after their slot
// CheckWithinMultiBoundTask: EXE_RTTI
// TESForm, TESObjectREFR, TESObjectREFR::Get3D2, NiObject, NiObject::AsFadeNode, BSFadeNode, NiAVObject, BSFadeNode::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// BSPointerHandleSmartPointer, HandleManager17ebe0, BSPointerHandle, BSHandleRefObject: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../skyrim_shared/tempeffects/TESObjectREFR_2f6900.h"

class BSFadeNode;

class NiObject
{
public:
    virtual ~NiObject();       // 00
    virtual void    Slot01();  // 01
    virtual void    Slot02();  // 02
    virtual void    Slot03();  // 03
    virtual void    Slot04();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
};

class BSFadeNode : public NiObject
{
public:
    std::uint8_t   unk08[0xF0];  // 08
    TESObjectREFR* userData;     // F8
};
static_assert(offsetof(BSFadeNode, userData) == 0xF8, "BSFadeNode::userData offset");

bool Function301930(NiObject* a_object, NiObject* a_bound, bool* a_flag, bool a_always);  // callee at 0x301930

// Holds a reference for as long as it lives.
class ReferenceHolder2f6900
{
public:
    explicit ReferenceHolder2f6900(TESObjectREFR* a_reference) :
        reference(a_reference)
    {
        if (a_reference) {
            a_reference->IncRefCount();
        }
    }

    ~ReferenceHolder2f6900()
    {
        if (reference) {
            reference->DecRefCount();
        }
    }

    explicit operator bool() const { return reference != nullptr; }

private:
    TESObjectREFR* reference;  // 00
};

// Tells whether an object is within a multi bound.
class CheckWithinMultiBoundTask
{
public:
    virtual ~CheckWithinMultiBoundTask();  // 00
    virtual void Run2f6900();              // 01, compared: 0x2f6900

    std::uint8_t                   unk08[0x10];  // 08
    BSPointerHandle<TESObjectREFR> unk18;        // 18
    std::uint32_t                  unk1C;        // 1C
    NiObject*                      unk20;        // 20
    NiObject*                      unk28;        // 28
    bool                           unk30;        // 30
};
static_assert(offsetof(CheckWithinMultiBoundTask, unk30) == 0x30, "CheckWithinMultiBoundTask::unk30 offset");
