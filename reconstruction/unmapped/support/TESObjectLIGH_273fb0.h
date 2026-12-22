// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// TESObjectLIGH, TESObjectLIGH::InitItemImpl, TESForm, BGSLensFlare: CRASHLOGGER_PDB(59818@2026.10.24)
// LightModFile, LightSoundForm, LightModelComponent, LightDestructibleComponent, LightSoundSlot, LightLensSlot, TestLightFlag, AddCompileIndex, LookupSoundForm, LookupFormById, GetFile, SetInitialized, InitModel, InitDestructible, formFlags, modelComp, destructibleComp, soundSlot, lensSlot, formId, form, unk00, unk14, unk48, unkC8, unk118: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LightModFile;

class TESForm
{
public:
    virtual ~TESForm();
};

class LightSoundForm;

class BGSLensFlare : public TESForm
{
public:
    ~BGSLensFlare() override;
};

void AddCompileIndex(std::uint32_t* formId, LightModFile* file);
LightSoundForm* LookupSoundForm(std::uint32_t formId);
TESForm* LookupFormById(std::uint32_t formId);

inline bool TestLightFlag(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1u) != 0;
}

struct LightModelComponent
{
    void InitModel(void* owner);

    std::uint8_t unk00[0x08];
};

struct LightDestructibleComponent
{
    void InitDestructible(void* owner);

    std::uint8_t unk00[0x08];
};

union LightSoundSlot
{
    std::uint32_t formId;
    LightSoundForm* form;
};
static_assert(sizeof(LightSoundSlot) == 0x08, "LightSoundSlot size");

union LightLensSlot
{
    std::uint32_t formId;
    BGSLensFlare* form;
};
static_assert(sizeof(LightLensSlot) == 0x08, "LightLensSlot size");

class TESObjectLIGH
{
public:
    LightModFile* GetFile(std::int32_t index);
    void SetInitialized(bool initialized);
    void InitItemImpl();  // compared: 0x273fb0

    std::uint8_t unk00[0x10];
    std::uint32_t formFlags;
    std::uint8_t unk14[0x2C];
    LightModelComponent modelComp;
    std::uint8_t unk48[0x78];
    LightDestructibleComponent destructibleComp;
    std::uint8_t unkC8[0x48];
    LightSoundSlot soundSlot;
    std::uint8_t unk118[0x10];
    LightLensSlot lensSlot;
};
static_assert(offsetof(TESObjectLIGH, formFlags) == 0x10, "TESObjectLIGH::formFlags offset");
static_assert(offsetof(TESObjectLIGH, modelComp) == 0x40, "TESObjectLIGH::modelComp offset");
static_assert(offsetof(TESObjectLIGH, destructibleComp) == 0xC0, "TESObjectLIGH::destructibleComp offset");
static_assert(offsetof(TESObjectLIGH, soundSlot) == 0x110, "TESObjectLIGH::soundSlot offset");
static_assert(offsetof(TESObjectLIGH, lensSlot) == 0x128, "TESObjectLIGH::lensSlot offset");
static_assert(sizeof(TESObjectLIGH) == 0x130, "TESObjectLIGH size");
