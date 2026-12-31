// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and its bases follow skyrim/ai/BGSProcedureHoverExecState_475630.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureFollowExecState: EXE_RTTI
// Actor, TESForm, BGSLoadFormData, BGSLoadFormData::formID, ::size, ::uncompressedSize, ::form, ::changeFlags, ::oldChangeFlags, ::flags, ::version, BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// LoadFormFlag, LoadFormFlag::kLoadingPackageFromExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::unk000, Actor::process, BGSLoadFormData::Function637520, BGSLoadFormData::IsLoadingPackageFromExtraData, BGSLoadFormData::unk0C, ::unk22: GUESS(low)
// IProcedureTreeExecState::Slot01 to IProcedureTreeExecState::Slot07, IProcedureTreeExecState::FinishLoad, BGSLoadFormBuffer::unk00, ::formData, BGSProcedureFollowExecState::targetHandle, a_buf: GUESS(low)
// ActorProcess, RefHandle: from skyrim/ai/ActorProcess_6e9330.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorProcess_6e9330.h"

class TESForm;

class Actor
{
public:
    std::uint8_t  unk000[0xF8];  // 000
    ActorProcess* process;       // 0F8
};
static_assert(offsetof(Actor, process) == 0xF8, "Actor::process offset");

// Why and how a form is being loaded.
struct LoadFormFlag
{
    enum : std::uint16_t
    {
        kLoadingPackageFromExtraData = 1 << 5
    };
};

class BGSLoadFormData
{
public:
    Actor* Function637520();  // callee at 0x637520; the actor the loaded form stands for

    bool IsLoadingPackageFromExtraData() const { return (flags & LoadFormFlag::kLoadingPackageFromExtraData) != 0; }

    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::uint16_t flags;             // 20
    std::uint8_t  unk22;             // 22
    std::uint8_t  version;           // 23
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");
static_assert(offsetof(BGSLoadFormData, flags) == 0x20, "BGSLoadFormData::flags offset");

class BGSLoadFormBuffer
{
public:
    std::uint64_t   unk00[5];  // 00
    BGSLoadFormData formData;  // 28
};
static_assert(offsetof(BGSLoadFormBuffer, formData) == 0x28, "BGSLoadFormBuffer::formData offset");

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState() {}                // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void Slot06();                               // 06
    virtual void Slot07();                               // 07
    virtual void FinishLoad(BGSLoadFormBuffer* a_buf);  // 08
};

template <class T, class Base>
class BGSTypedItem : public Base
{
};

class BGSProcedureFollowExecState : public BGSTypedItem<BGSProcedureFollowExecState, IProcedureTreeExecState>
{
public:
    void FinishLoad(BGSLoadFormBuffer* a_buf) override;  // compared: 0x470370

    RefHandle targetHandle;  // 08
};
