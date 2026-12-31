// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSpellList, TESSpellList::LoadGame, TESSpellList::SpellData, TESForm, SpellItem, TESLevSpell, TESShout, BGSLoadGameBuffer, BGSLoadGameBuffer::LoadForm, BGSLoadFormBuffer, BGSLoadFormBuffer::HasChange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/BaseFormComponent.h
// actorEffects, spells, levSpells, shouts, numSpells, numlevSpells, numShouts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::LoadFormID: GUESS(low); names and members as in the merged units, bsscript/ScriptLocals_3426b0.h among them
// SpellAllocation, kSpellArray, kChangeSpellList, apLoadGameBuffer, a_bytes, a_block, a_bit, unk<offset>: GUESS(low); names chosen here
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:381 resembles BGSLoadGameBuffer::LoadForm (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::LookupByID, BGSLoadFormData, changeFlags, bufferPosition, buffer, formID, size, uncompressedSize, form, oldChangeFlags, flags, version, a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::LoadVariableSizedValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "../../declarations/BaseFormComponent.h"

// A form of the game's data.
class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_formID);  // external: 0x1e5860
};

class SpellItem : public TESForm
{
};

class TESLevSpell : public TESForm
{
};

class TESShout : public TESForm
{
};

// The part of a save buffer that reads plain values.
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();

    std::uint32_t LoadVariableSizedValue();    // external: 0x637e10
    bool LoadFormID(std::uint32_t& a_formID);  // external: 0x637ab0

    // Reads a form id and gives the form it names, or nothing when there is none of the wanted kind.
    template <class T>
    T* LoadForm()
    {
        std::uint32_t formID = 0;
        LoadFormID(formID);
        return dynamic_cast<T*>(TESForm::LookupByID(formID));
    }

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

// The part of a save buffer that describes the form being loaded.
class BGSLoadFormData
{
public:
    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::int32_t  flags;             // 20
    std::uint8_t  unk24;             // 24
    std::uint8_t  version;           // 25
};

// The buffer that a form is loaded from.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    // Whether the save holds the change with this bit number.
    bool HasChange(std::uint32_t a_bit) const { return ((changeFlags >> a_bit) & 1) != 0; }
};
static_assert(offsetof(BGSLoadFormData, changeFlags) == 0x18, "BGSLoadFormData::changeFlags offset");

// Picks the allocation of an array from the game's memory manager.
enum SpellAllocation
{
    kSpellArray
};

inline void* operator new[](std::size_t a_bytes, SpellAllocation)
{
    return MemoryManager::Instance().Allocate(a_bytes, 0, false);
}

// Gives an array from the game's memory manager back. Like every operator delete it lets no exception out, which
// the exception data of the original shows as well.
inline void operator delete[](void* a_block, SpellAllocation)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The spells and shouts that a form gives.
class TESSpellList : public BaseFormComponent
{
public:
    static constexpr std::uint32_t kChangeSpellList = 4;

    struct SpellData
    {
        SpellItem**   spells;        // 00
        TESLevSpell** levSpells;     // 08
        TESShout**    shouts;        // 10
        std::uint32_t numSpells;     // 18
        std::uint32_t numlevSpells;  // 1C
        std::uint32_t numShouts;     // 20
    };

    void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    SpellData* actorEffects;  // 08
};
static_assert(offsetof(TESSpellList, actorEffects) == 0x8, "TESSpellList::actorEffects offset");
