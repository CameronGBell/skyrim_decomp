// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSDebris_25f9b0.h; the pinned image listing).
// Code origin: declarations; BGSDebris::AddModel adapted from the merged unit skyrim_shared/forms/BGSDebris_25f9b0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSDebris::AddModel and the constructor of BGSDebrisData, from the merged skyrim_shared/forms/BGSDebris_25f9b0.cpp and its header
// BGSDebris, BGSDebris::Load, BGSDebris::~BGSDebris, BGSDebris::InitializeData, BGSDebris::ClearData, BGSDebris::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebris::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPreloadable, BGSPreloadable::~BGSPreloadable, InitializeDataComponent, ClearDataComponent, CopyComponent, Unk_04, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebrisData, percentage, flags, fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebrisData::textures, BGSDebrisData::addons, BGSDebrisData::SetFileName, BGSDebrisData::LoadTextures, kDefaultPercentage, a_fileName, a_textures, a_addons, a_mod, a_size: GUESS(low)
// BGSDebris::AddModel, BGSDebris::Append, a_percentage, a_flags, a_data, added: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSSimpleList_7f6c40.h"
#include "bscore/BSTArray_ce0980.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

// One of the models a debris object can break into.
struct BGSDebrisData
{
    static constexpr std::uint8_t kDefaultPercentage = 10;

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BGSDebrisData() : percentage(kDefaultPercentage), flags(0), fileName(nullptr) {}

    void SetFileName(const char* a_fileName);  // callee at 0x25ea10

    // guess: reads the list of files the model needs, as TESModel does with its own two lists.
    static void LoadTextures(BSTArray<std::uint32_t>* a_textures, BSTArray<std::uint32_t>* a_addons, TESFile* a_mod);  // callee at 0x1eaf40

    std::uint8_t            percentage;  // 00
    std::uint8_t            flags;       // 01
    char*                   fileName;    // 08
    BSTArray<std::uint32_t> textures;    // 10
    BSTArray<std::uint32_t> addons;      // 28
};
static_assert(sizeof(BGSDebrisData) == 0x40, "BGSDebrisData size");

class BGSPreloadable : public BaseFormComponent
{
public:
    ~BGSPreloadable() override;                             // 00
    void         InitializeDataComponent() override;        // 01
    void         ClearDataComponent() override;             // 02
    void         CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Unk_04() = 0;                              // 04
};
static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable size");

class BGSDebris :
    public TESForm,        // 00
    public BGSPreloadable  // 20
{
public:
    ~BGSDebris() override;               // 00
    void InitializeData() override;      // 04
    void ClearData() override;           // 05
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x25f530

    void Append(BGSDebrisData* a_data);  // callee at 0x25fae0

    // Makes a model entry and adds it; nothing is made without a file name or with a share of zero.
    BGSDebrisData* AddModel(std::uint8_t a_percentage, const char* a_fileName, std::uint8_t a_flags)
    {
        if (!a_fileName || !a_percentage || std::strlen(a_fileName) == 0) {
            return nullptr;
        }
        BGSDebrisData* added = new BGSDebrisData();
        added->percentage = a_percentage;
        added->SetFileName(a_fileName);
        added->flags = a_flags;
        Append(added);
        return added;
    }

    BSSimpleList<BGSDebrisData*> data;  // 28
};
static_assert(offsetof(BGSDebris, data) == 0x28, "BGSDebris::data offset");
static_assert(sizeof(BGSDebris) == 0x38, "BGSDebris size");
