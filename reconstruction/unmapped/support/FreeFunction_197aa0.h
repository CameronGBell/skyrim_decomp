// Source exposure: mixed (the pinned image listing; the declarations and bodies of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, NiRTTI, GetRTTI, AsNode, children: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceNode197aa0, Model197aa0, Form197aa0, FormTable197aa0, Function197aa0, Functionfc8fe0, g_rtti3327880, g_formTable219ded8, IsKind, GetPath, formID, model, flags, unk*: GUESS(low)
// NiRefObject, QueuedEntryHandle, ModelArgs_25f240: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/forms/ModelArgs_25f240.h"
#include "QueuedEntryHandle_beaf00.h"

struct NiRTTI
{
    const char*   name;  // 00
    const NiRTTI* base;  // 08
};

class NiNode;

class NiAVObject : public NiRefObject
{
public:
    // Slots 00 and 01 are inherited from NiRefObject.
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03

    // Whether the object has the given class or one derived from it.
    bool IsKind(const NiRTTI& a_kind) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->base) {
            if (rtti == &a_kind) {
                return true;
            }
        }
        return false;
    }

    std::uint8_t unk010[0x100];  // 010
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    void*         unk110;         // 110
    NiAVObject**  children;       // 118
    std::uint16_t childCapacity;  // 120
    std::uint16_t childCount;     // 122
    std::uint32_t unk124;         // 124
};
static_assert(offsetof(NiNode, childCount) == 0x122, "NiNode::childCount offset");

// A node that remembers the form it was made for.
class ReferenceNode197aa0 : public NiNode
{
public:
    std::uint32_t unk128;  // 128
    std::uint32_t formID;  // 12C
};
static_assert(offsetof(ReferenceNode197aa0, formID) == 0x12C, "ReferenceNode197aa0::formID offset");

class Model197aa0
{
public:
    virtual ~Model197aa0();         // 00
    virtual void        Slot01();   // 01
    virtual void        Slot02();   // 02
    virtual void        Slot03();   // 03
    virtual const char* GetPath();  // 04
};

// A form with a model. Partial view.
class Form197aa0
{
public:
    std::uint64_t unk00[6];     // 00
    Model197aa0   model;        // 30
    std::uint8_t  unk38[0x42];  // 38
    std::uint8_t  flags;        // 7A
};
static_assert(offsetof(Form197aa0, model) == 0x30, "Form197aa0::model offset");
static_assert(offsetof(Form197aa0, flags) == 0x7A, "Form197aa0::flags offset");

class FormTable197aa0
{
public:
    Form197aa0* Function1ba9d0(std::uint32_t a_formID);  // callee at 0x1ba9d0
};

extern FormTable197aa0* g_formTable219ded8;
extern const NiRTTI     g_rtti3327880;

// Requests a model; the handle receives the entry.
std::uint32_t Functionfc8fe0(const char* a_path, QueuedEntryHandle* a_handle, const ModelArgs_25f240* a_args);  // callee at 0xfc8fe0

void Function197aa0(void* a_ctx, NiAVObject* a_obj);  // compared: 0x197aa0
