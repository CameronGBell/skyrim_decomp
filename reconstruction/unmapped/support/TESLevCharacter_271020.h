// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESLevCharacter, TESLevCharacter::Create, TESBoundAnimObject, TESLeveledList, TESModelTextureSwap, TESForm::InitializeData: CRASHLOGGER_PDB(59818@2026.10.24)
// LevCharacterHeap, g_levCharacterHeap, g_levCharacterHeapState, Instance, SetUpOnce, RequestMemory, SetFormFlag, formType, unk08, unk1B, unk38, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class LevCharacterHeap
{
public:
    static inline LevCharacterHeap& Instance();
    void SetUpOnce(std::uint32_t* a_state);
    void* RequestMemory(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern LevCharacterHeap g_levCharacterHeap;
extern std::uint32_t g_levCharacterHeapState;

inline LevCharacterHeap& LevCharacterHeap::Instance()
{
    if (g_levCharacterHeapState != 2u) {
        g_levCharacterHeap.SetUpOnce(&g_levCharacterHeapState);
    }
    return g_levCharacterHeap;
}

class TESBoundAnimObject
{
public:
    TESBoundAnimObject();
    virtual ~TESBoundAnimObject();

    void InitializeData();
    void SetFormFlag(bool a_value);

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(offsetof(TESBoundAnimObject, formType) == 0x1A, "TESBoundAnimObject::formType offset");
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESLeveledList
{
public:
    TESLeveledList();
    virtual ~TESLeveledList();

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

class TESModelTextureSwap
{
public:
    TESModelTextureSwap();
    virtual ~TESModelTextureSwap();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESLevCharacter
    : public TESBoundAnimObject,
      public TESLeveledList,
      public TESModelTextureSwap
{
public:
    static void* operator new(std::size_t a_size)
    {
        return LevCharacterHeap::Instance().RequestMemory(a_size, 0, false);
    }

    inline TESLevCharacter()
    {
        formType = 0x2Cu;
        InitializeData();
        SetFormFlag(true);
    }

    ~TESLevCharacter() override;

    TESLevCharacter* Create();  // compared: 0x271020
};
static_assert(sizeof(TESLevCharacter) == 0x90, "TESLevCharacter size");
