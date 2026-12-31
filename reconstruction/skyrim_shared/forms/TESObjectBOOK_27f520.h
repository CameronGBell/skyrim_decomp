// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; TESObjectBOOK::InitializeData follows the merged unit for 0x27f830.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases and components: from ConcreteFormFactory_268480.h and the headers it includes, labelled there
// TESObjectBOOK: STANDIN EXE_RTTI; declared again because ConcreteFormFactory_27f1d0.h defines the constructor inside the class, for the factory that builds it in place
// TESObjectBOOK::TESObjectBOOK: EXE_RTTI; the constructor takes its class name
// TESObjectBOOK::data, inventoryModel, itemCardDescription, InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_BOOK, OBJ_BOOK::Teaches, flags, type, teaches, actorValueToAdvance, spell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flags and the type are kept as plain bytes
// SpellItem, TESObjectSTAT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// kBookFormType, unk02, unk04: GUESS(low); as in the merged ConcreteFormFactory_27f1d0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "ConcreteFormFactory_268480.h"

class SpellItem;
class TESObjectSTAT;

// The form type of a book.
constexpr FormType kBookFormType = static_cast<FormType>(0x1B);

struct OBJ_BOOK
{
    union Teaches
    {
        std::uint32_t actorValueToAdvance;
        SpellItem* spell;
    };

    std::uint8_t flags;   // 00
    std::uint8_t type;    // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    Teaches teaches;      // 08
};
static_assert(sizeof(OBJ_BOOK) == 0x10, "OBJ_BOOK size");

class TESObjectBOOK :
    public TESBoundObject,
    public TESFullName,
    public TESModelTextureSwap,
    public TESIcon,
    public TESValueForm,
    public TESWeightForm,
    public TESDescription,
    public BGSDestructibleObjectForm,
    public BGSMessageIcon,
    public BGSPickupPutdownSounds,
    public BGSKeywordForm
{
public:
    TESObjectBOOK();            // compared: 0x27f520
    ~TESObjectBOOK() override;  // 00

    // Clears the book data and the inventory model, then resets the form (the same steps as at 0x27f830).
    void InitializeData() override  // 04
    {
        std::memset(&data, 0, sizeof(data));
        inventoryModel = nullptr;
        TESForm::InitializeData();
    }

    OBJ_BOOK data;                       // 110
    TESObjectSTAT* inventoryModel;       // 120
    TESDescription itemCardDescription;  // 128
};
static_assert(offsetof(TESObjectBOOK, data) == 0x110, "TESObjectBOOK::data offset");
static_assert(offsetof(TESObjectBOOK, inventoryModel) == 0x120, "TESObjectBOOK::inventoryModel offset");
static_assert(offsetof(TESObjectBOOK, itemCardDescription) == 0x128, "TESObjectBOOK::itemCardDescription offset");
static_assert(sizeof(TESObjectBOOK) == 0x138, "TESObjectBOOK size");
