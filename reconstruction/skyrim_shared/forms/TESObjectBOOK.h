// Source exposure: mixed (community declarations, RTTI and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESObjectBOOK::GetSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name only, identity rests on the byte match: the spell when flag bit 2 of data is set
// TESObjectBOOK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// InitializeData, LoadGame, SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares OBJ_BOOK data, a 0x10-byte struct, and this file declares its first eight bytes
// OBJ_BOOK::Teaches, OBJ_BOOK::Teaches::actorValueToAdvance, OBJ_BOOK::Teaches::spell, OBJ_BOOK::teaches: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hoisted here out of OBJ_BOOK data, a skill or a spell
// inventoryModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectSTAT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// TESObject, TESBoundObject: STANDIN EXE_RTTI; empty stand-ins over TESForm, the NG bases are not declared
// unk20, unk88: GUESS(low); the NG bases TESFullName, TESModelTextureSwap, TESIcon and TESValueForm sit in this range and are kept as bytes
// LoadBaseSubobject, SaveBaseSubobject: GUESS(low); the image calls them on this+0x88 with the buffer; the names are invented
// g_activateVerbPlain, g_activateVerbTake, g_activateVerbSteal, FormatString: GUESS(low); the globals hold string pointers the image selects between, the format helper takes a format and two strings
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// IsCrimeToActivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// GetDisplayFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstdint>
#include <cstddef>

class BSString;
class SpellItem;
class TESObjectSTAT;

// TESObject: STANDIN EXE_RTTI
class TESObject : public TESForm
{
public:
};

// TESBoundObject: STANDIN EXE_RTTI
class TESBoundObject : public TESObject
{
public:
};

// LoadBaseSubobject, SaveBaseSubobject: GUESS(low); the image calls them with the address of this+0x88 and the buffer
void LoadBaseSubobject(void* a_sub, BGSLoadFormBuffer* a_buf);
void SaveBaseSubobject(void* a_sub, BGSSaveFormBuffer* a_buf);

// g_activateVerbPlain, g_activateVerbTake, g_activateVerbSteal: GUESS(low); the globals hold string pointers the image selects between
extern const char* g_activateVerbPlain;
extern const char* g_activateVerbTake;
extern const char* g_activateVerbSteal;

// FormatString: GUESS(low); the image calls it with the destination, a format and two strings
void FormatString(BSString& a_dst, const char* a_fmt, const char* a_first, const char* a_second);

class TESObjectBOOK : public TESBoundObject
{
public:
    TESObjectBOOK();
    virtual void InitializeData();  // compared: 0x27f830
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // compared: 0x280540
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // compared: 0x2804e0
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);  // compared: 0x280210
    SpellItem* GetSpell();  // compared: 0x27ff40

    // unk20: GUESS(low); bytes up to the sub-object at 0x88
    std::uint8_t unk20[0x68];  // 20
    // unk88: GUESS(low); the sub-object that LoadGame and SaveGame pass to their helpers
    std::uint8_t unk88[0x88];  // 88
    // data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; flags and type are its first bytes, read by GetActivateText and the save and load pair
    std::uint64_t data;  // 110
    // OBJ_BOOK::teaches: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the union at +8 of OBJ_BOOK data
    union Teaches
    {
        std::uint32_t actorValueToAdvance;  // 0
        SpellItem* spell;  // 0
    };
    Teaches teaches;  // 118
    // inventoryModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    TESObjectSTAT* inventoryModel;  // 120
};
