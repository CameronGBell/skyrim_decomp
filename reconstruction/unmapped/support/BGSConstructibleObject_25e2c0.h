// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSConstructibleObject, BGSConstructibleObject::InitItemImpl, TESForm, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID, TESBoundObject: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, BGSKeyword, ConstructibleContainer, ConstructibleConditions, ConstructibleFormSlot, ConstructibleKeywordSlot, TestConstructibleFlagBit, formType1A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestConstructibleFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

class TESFile;

class TESForm
{
public:
    virtual ~TESForm();

    TESFile* GetFile(std::int32_t a_index) const;
    static void AddCompileIndex(std::uint32_t* a_formID, TESFile* a_file);
    static TESForm* LookupByID(std::uint32_t a_formID);
    void SetInitialized(bool a_set);

    std::uint8_t unk08[0x08];
    std::uint32_t formFlags;
    std::uint8_t unk14[0x0C];
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject
{
public:
    TESBoundObject();
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x15];
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");
static_assert(offsetof(TESBoundObject, formType1A) == 0x1A, "TESBoundObject::formType1A offset");

class BGSKeyword : public TESForm
{
public:
    ~BGSKeyword() override;
};

struct ConstructibleContainer
{
    void Init(TESForm* a_owner);

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(ConstructibleContainer) == 0x18, "ConstructibleContainer size");

struct ConstructibleConditions
{
    void Init(TESForm* a_owner);

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(ConstructibleConditions) == 0x08, "ConstructibleConditions size");

union ConstructibleFormSlot
{
    std::uint32_t formID;
    TESBoundObject* form;
};
static_assert(sizeof(ConstructibleFormSlot) == 0x08, "ConstructibleFormSlot size");

union ConstructibleKeywordSlot
{
    std::uint32_t formID;
    BGSKeyword* keyword;
};
static_assert(sizeof(ConstructibleKeywordSlot) == 0x08, "ConstructibleKeywordSlot size");

class BGSConstructibleObject : public TESForm
{
public:
    void InitItemImpl();  // compared: 0x25e2c0

    ConstructibleContainer requiredItems;
    ConstructibleConditions conditions;
    ConstructibleFormSlot createdItem;
    ConstructibleKeywordSlot benchKeyword;
};
static_assert(offsetof(BGSConstructibleObject, requiredItems) == 0x20, "BGSConstructibleObject::requiredItems offset");
static_assert(offsetof(BGSConstructibleObject, conditions) == 0x38, "BGSConstructibleObject::conditions offset");
static_assert(offsetof(BGSConstructibleObject, createdItem) == 0x40, "BGSConstructibleObject::createdItem offset");
static_assert(offsetof(BGSConstructibleObject, benchKeyword) == 0x48, "BGSConstructibleObject::benchKeyword offset");
