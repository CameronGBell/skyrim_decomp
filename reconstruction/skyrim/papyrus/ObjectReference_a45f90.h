// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::InterruptCast, Actor::InterruptCast_140631C80: CRASHLOGGER_PDB(59818@2026.10.24); the merged units skyrim_shared/actors/Actor_6d6690.h and skyrim/controls/InterruptCastHandler_7ce0e0.h use the same name
// MagicCaster, MagicCaster::InterruptCast, ExtraMagicCaster, BSExtraData, ExtraDataList, TESObjectREFR::extraList, TESForm::formType, FormType, FormType::ActorCharacter, ExtraDataType, ExtraDataType::kMagicCaster, a_refund, a_type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ExtraMagicCaster puts its MagicCaster base at 0x10 there
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// ExtraDataList::Function17e840, BSExtraData::unk08, MagicCaster::unk00, TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, a_vm, a_stackId, a_self: GUESS(low); the merged units bsscript/Actor_686570.h and bsscript/TESObjectREFR_300390.h name the call at 0x17e840 Function17e840
#pragma once

#include <cstddef>
#include <cstdint>

class VM;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

enum class ExtraDataType : std::uint32_t
{
    kMagicCaster = 0x31
};

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class MagicCaster
{
public:
    void InterruptCast(bool a_refund);  // compared callee: 0x5caae0

    std::uint8_t unk00[0x08];  // 00
};

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
};

class ExtraDataList
{
public:
    BSExtraData* Function17e840(ExtraDataType a_type);  // compared callee: 0x17e840
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t  unk20[0x50];  // 20
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    void InterruptCast_140631C80(bool a_refund);  // compared callee: 0x6d6690
};

namespace papyrus
{
    class ObjectReference
    {
    public:
        static void InterruptCast(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self);
    };
}
