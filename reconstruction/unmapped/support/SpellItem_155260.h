// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpellItem, SpellItem::InitializeAfterAllFormsAreReadFromFile, BGSMenuDisplayObject, BGSEquipType, BGSDefaultObjectManager::GetDefaultObject, TESForm, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID, BGSPerk: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, flags10, equipType90, menuDisplayA0, castingPerkE0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

class TESForm
{
public:
    virtual ~TESForm();

    void InitializeBase1507d0();
    TESFile* GetFile(std::int32_t index);
    static void AddCompileIndex(std::uint32_t* formID, TESFile* file);
    static TESForm* LookupByID(std::uint32_t formID);

    std::uint8_t unk08[0x8];      // 08
    std::uint32_t flags10;        // 10
    std::uint8_t unk14[0x7C];     // 14
};
static_assert(sizeof(TESForm) == 0x90, "TESForm size");
static_assert(offsetof(TESForm, flags10) == 0x10, "flags10 offset");

class BGSPerk : public TESForm
{
public:
    ~BGSPerk() override;
};

class BGSEquipType
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void* GetEquipSlot();
    virtual void SetEquipSlot(void* slot);

    void Function1d7240(TESForm* owner);

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class BGSMenuDisplayObject
{
public:
    void Function1d8ff0(TESForm* owner);

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

class BGSDefaultObjectManager
{
public:
    static void* GetDefaultObject(std::uint32_t index);
};

class SpellItem : public TESForm
{
public:
    void InitializeAfterAllFormsAreReadFromFile();

    template <class T>
    inline void ResolveFormID(T*& slot)
    {
        union
        {
            T* ptr;
            std::uint32_t id;
        } u;
        u.ptr = slot;
        std::uint32_t formID = u.id;
        if (u.id != 0u) {
            TESFile* file = GetFile(-1);
            TESForm::AddCompileIndex(&formID, file);
            u.ptr = dynamic_cast<T*>(TESForm::LookupByID(formID));
        }
        slot = u.ptr;
    }

    BGSEquipType equipType90;           // 90
    BGSMenuDisplayObject menuDisplayA0; // A0
    std::uint8_t unkB0[0x30];           // B0
    BGSPerk* castingPerkE0;             // E0
};
static_assert(offsetof(SpellItem, equipType90) == 0x90, "equipType90 offset");
static_assert(offsetof(SpellItem, menuDisplayA0) == 0xA0, "menuDisplayA0 offset");
static_assert(offsetof(SpellItem, castingPerkE0) == 0xE0, "castingPerkE0 offset");
