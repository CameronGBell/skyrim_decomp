// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, TESContainer, TESObjectCONT, TESNPC, InventoryChanges: EXE_RTTI
// TESObjectREFR::GetContainer, TESForm::formType, FormType, FormType::Container, FormType::NPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetContainer's body is the one the accepted 0x2e83b0 unit uses
// TESObjectREFR::Function2e8440, TESObjectREFR::GetInventory22b2c0, TESObjectREFR::baseObject, InventoryChanges::Check2343b0, value, unk08, unk1B, unk30, base, found, inventory: GUESS(low)
// TESNPC::container and the local container use the names from TESObjectREFR_2e83b0.h.
// Adapted bodies: TESObjectREFR::GetContainer from this project's TESObjectREFR_2e83b0.h
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    Container = 0x1C,
    NPC = 0x2B
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    // 08
    std::uint8_t unk08[0x12];
    // 1A
    FormType formType;
    // 1B
    std::uint8_t unk1B[0x15];
};

class TESContainer
{
public:
    virtual ~TESContainer();
};

class TESObjectCONT : public TESBoundObject, public TESContainer
{
};

class TESNPC : public TESBoundObject
{
public:
    // 30
    std::uint8_t unk30[0x58];
    // 88
    TESContainer container;
};

class InventoryChanges
{
public:
    bool Check2343b0(std::uint32_t value);
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    // Return the container supplied by the base object, if any.
    TESContainer* GetContainer() const
    {
        TESContainer* container = nullptr;
        TESBoundObject* base = baseObject;
        if (base) {
            switch (base->formType) {
            case FormType::Container:
                container = static_cast<TESObjectCONT*>(base);
                break;
            case FormType::NPC:
                container = &static_cast<TESNPC*>(base)->container;
                break;
            default:
                break;
            }
        }
        return container;
    }

    InventoryChanges* GetInventory22b2c0();

    bool Function2e8440(std::uint32_t value);

    // 08
    std::uint8_t unk08[0x38];
    // 40
    TESBoundObject* baseObject;
};
static_assert(sizeof(TESBoundObject) == 0x30, "bound object size");
static_assert(offsetof(TESNPC, container) == 0x88, "actor container offset");
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "base object offset");
