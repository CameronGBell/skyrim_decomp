// Source exposure: mixed (the pinned image listing; community headers; the image's run-time type information; through the included headers, sibling sources and names).
// Code origin: original reconstruction from the pinned image listing; the array is the shared view in bscore/BSTArray_3ac6e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESGlobal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// LoadSavedLists_399070, SavedLists_399070, BGSLoadGameBuffer_399070, FormEntry_399070, GlobalEntry_399070, LoadDataEndian, LoadVariableSizedValue, LoadFormID, kSaveContext_399070, header, forms, globals, value, formID, global, flags, mode, a_*: GUESS(low) STANDIN
// TESForm, TESForm::LookupByID, BSTArray, SetSize, ConstructDefaultItems, DestructItems, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

// A number that the whole game shares.
class TESGlobal : public TESForm
{
};

// The reader of a saved game.
class BGSLoadGameBuffer_399070
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
    std::uint32_t LoadVariableSizedValue();                                                 // callee at 0x637e10
    void LoadFormID(std::uint32_t& a_formID);                                               // callee at 0x637ab0
};

// The memory context of the loaded lists.
constexpr std::uint32_t kSaveContext_399070 = 0x6F;

// A number saved with the id of a form.
struct FormEntry_399070
{
    FormEntry_399070() : value(0), formID(0) {}

    std::uint32_t value;   // 00
    std::uint32_t formID;  // 04
};
static_assert(sizeof(FormEntry_399070) == 0x8, "FormEntry_399070 size");

// A number saved with a global.
struct GlobalEntry_399070
{
    GlobalEntry_399070() : global(nullptr), value(0.0f) {}

    TESGlobal* global;  // 00
    float value;        // 08
};
static_assert(sizeof(GlobalEntry_399070) == 0x10, "GlobalEntry_399070 size");

// New entries start out zero.
template <>
inline void BSTArray<FormEntry_399070>::ConstructDefaultItems(std::uint32_t aiStartIndex, std::uint32_t aiCount)
{
    FormEntry_399070* entry = static_cast<FormEntry_399070*>(QBuffer()) + aiStartIndex;
    for (std::uint32_t i = 0; i < aiCount; ++i) {
        ::new (&entry[i]) FormEntry_399070();
    }
}

// The entries hold nothing to give back.
template <>
inline void BSTArray<FormEntry_399070>::DestructItems(std::uint32_t, std::uint32_t)
{
}

// New entries start out zero.
template <>
inline void BSTArray<GlobalEntry_399070>::ConstructDefaultItems(std::uint32_t aiStartIndex, std::uint32_t aiCount)
{
    GlobalEntry_399070* entry = static_cast<GlobalEntry_399070*>(QBuffer()) + aiStartIndex;
    for (std::uint32_t i = 0; i < aiCount; ++i) {
        ::new (&entry[i]) GlobalEntry_399070();
    }
}

// The entries hold nothing to give back.
template <>
inline void BSTArray<GlobalEntry_399070>::DestructItems(std::uint32_t, std::uint32_t)
{
}

// Two lists and three numbers that a saved game holds.
struct SavedLists_399070
{
    std::uint32_t header;                   // 00
    BSTArray<FormEntry_399070> forms;       // 08
    BSTArray<GlobalEntry_399070> globals;   // 20
    std::uint16_t flags;                    // 38
    std::uint8_t mode;                      // 3A
};
static_assert(offsetof(SavedLists_399070, forms) == 0x08, "SavedLists_399070::forms offset");
static_assert(offsetof(SavedLists_399070, globals) == 0x20, "SavedLists_399070::globals offset");
static_assert(offsetof(SavedLists_399070, flags) == 0x38, "SavedLists_399070::flags offset");
static_assert(offsetof(SavedLists_399070, mode) == 0x3A, "SavedLists_399070::mode offset");

// Reads the lists from the saved game.
void LoadSavedLists_399070(SavedLists_399070* a_self, BGSLoadGameBuffer_399070* a_buffer);  // compared: 0x399070
