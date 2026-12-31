// Source exposure: mixed (community headers and the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// Adapted bodies: none in this unit; the shared header it includes names its own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMaterialType, BGSMaterialType::~BGSMaterialType, BGSMaterialType::ClearData, BGSMaterialType::InitItemImpl, BGSMaterialType::GetMaterialType, BGSMaterialType::parentType, BGSMaterialType::materialName, BGSMaterialType::materialID, BGSMaterialType::materialColor, BGSMaterialType::buoyancy, BGSMaterialType::flags, BGSMaterialType::havokImpactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColor, NiColor::red, NiColor::green, NiColor::blue, BGSImpactDataSet, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::~TESForm, TESForm::ClearData, TESForm::InitItemImpl, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSCRC32, BSCRC32::hashValue, TESForm::SetInitialized, MaterialTypeTable, MaterialTypeTable::Insert, MaterialTypeTable::SetAt, MaterialTypeTable::Erase, MaterialTypeTable::Find, MaterialTypeTable::reserved, MaterialTypeTable::capacity, MaterialTypeTable::freeCount, MaterialTypeTable::lastFree, MaterialTypeTable::sentinel, MaterialTypeTable::allocator, MaterialTypeTable::entries, MaterialTypeEntry, MaterialTypeEntry::key, MaterialTypeEntry::value, MaterialTypeEntry::next, defaultMaterialColor, materialTypeTable, TestBit: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"

class BGSImpactDataSet;
class BGSMaterialType;
class TESFile;

static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

extern NiColor defaultMaterialColor;

struct MaterialTypeEntry
{
    std::uint32_t      key;    // 00
    BGSMaterialType*   value;  // 08
    MaterialTypeEntry* next;   // 10
};
static_assert(sizeof(MaterialTypeEntry) == 0x18, "MaterialTypeEntry size");

struct MaterialTypeTable
{
    bool Insert(const std::uint32_t& a_key, BGSMaterialType* const& a_value, std::uint32_t* a_out);

    // Inserts or updates an entry in the material type table.
    bool SetAt(const std::uint32_t& a_key, BGSMaterialType* const& a_value)
    {
        std::uint32_t out;
        return Insert(a_key, a_value, &out);
    }

    // Removes an entry by material ID using coalesced chaining.
    void Erase(std::uint32_t a_key)
    {
        BSCRC32 hash(a_key);
        MaterialTypeEntry* table = entries;
        if (table == nullptr) {
            return;
        }
        MaterialTypeEntry* cur = &table[hash.hashValue & (capacity - 1)];
        if (cur->next == nullptr) {
            return;
        }
        MaterialTypeEntry* prev = nullptr;
        MaterialTypeEntry* end = sentinel;
        bool found = false;
        do {
            if (cur->key == a_key) {
                found = true;
                MaterialTypeEntry* nextEntry = cur->next;
                if (nextEntry == end) {
                    if (prev != nullptr) {
                        prev->next = end;
                    }
                    cur->next = nullptr;
                } else {
                    cur->next = nullptr;
                    memcpy_s(cur, sizeof(MaterialTypeEntry), nextEntry, sizeof(MaterialTypeEntry));
                    nextEntry->next = nullptr;
                }
                ++freeCount;
            } else {
                prev = cur;
                cur = cur->next;
            }
        } while (!found && cur != end);
    }

    // Finds a material type pointer by material ID; returns true when present.
    bool Find(std::uint32_t a_key, BGSMaterialType*& a_out) const
    {
        BSCRC32 hash(a_key);
        bool found = false;
        MaterialTypeEntry* table = entries;
        if (table != nullptr) {
            MaterialTypeEntry* cur = &table[hash.hashValue & (capacity - 1)];
            if (cur->next != nullptr) {
                MaterialTypeEntry* end = sentinel;
                do {
                    if (cur->key == a_key) {
                        a_out = cur->value;
                        found = true;
                    } else {
                        cur = cur->next;
                    }
                } while (!found && cur != end);
            }
        }
        return found;
    }

    std::uint32_t      reserved;   // 00
    std::uint32_t      capacity;   // 04
    std::uint32_t      freeCount;  // 08
    std::uint32_t      lastFree;   // 0C
    MaterialTypeEntry* sentinel;   // 10
    void*              allocator;  // 18
    MaterialTypeEntry* entries;    // 20
};
static_assert(offsetof(MaterialTypeTable, entries) == 0x20, "MaterialTypeTable::entries offset");

extern MaterialTypeTable materialTypeTable;

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();
    virtual void ClearData();
    virtual void InitItemImpl();

    TESFile*        GetFile(std::int32_t a_idx = -1) const;
    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);
    static TESForm* LookupByID(std::uint32_t a_formID);
    void            SetInitialized(bool a_set);

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Tests a single bit of a 32-bit flag word by index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class BGSMaterialType : public TESForm
{
public:
    BGSMaterialType();                                   // compared: 0x3220d0
    ~BGSMaterialType() override;                         // compared: 0x322130, 0x322b60
    void ClearData() override;
    void InitItemImpl() override;                        // compared: 0x3225d0

    static BGSMaterialType* GetMaterialType(std::uint32_t a_materialID);  // compared: 0x3226f0

    BGSMaterialType*  parentType;          // 20
    BSFixedString     materialName;        // 28
    std::uint32_t     materialID;          // 30
    NiColor           materialColor;       // 34
    float             buoyancy;            // 40
    std::uint32_t     flags;               // 44
    BGSImpactDataSet* havokImpactDataSet;  // 48
};
static_assert(sizeof(BGSMaterialType) == 0x50, "BGSMaterialType size");
