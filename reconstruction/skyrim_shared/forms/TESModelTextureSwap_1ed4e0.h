// Source exposure: mixed (community declarations; the pinned image listing and its RTTI names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESModel, TESModelTextureSwap: EXE_RTTI
// BGSTextureSet, AlternateTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// InitializeDataComponent, ClearDataComponent, CopyComponent, model, textures, alternateTextures, numAlternateTextures, textureSet, index3D, name3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// TESModel::unk18, TESModel::unk20, TESModelTextureSwap::unk34, BaseFormComponent::Slot04 to BaseFormComponent::Slot06: GUESS(low)
// TESModelTextureSwap::AddAlternateTexture, kMemoryContextModels, kNoIndex3D: GUESS(low)
// Adapted bodies: none known.
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"

class BGSTextureSet;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                                  // 00
    virtual void InitializeDataComponent();                        // 01
    virtual void ClearDataComponent();                             // 02
    virtual void CopyComponent(BaseFormComponent* a_other);        // 03
};

class TESModel : public BaseFormComponent
{
public:
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();

    // 08
    BSFixedString model;
    // 10
    void* textures;
    // 18
    std::uint64_t unk18;
    // 20
    std::uint64_t unk20;
};
static_assert(sizeof(TESModel) == 0x28, "model component size");

// One texture set that replaces the textures of one named shape of the model.
struct AlternateTexture
{
    // 00
    BGSTextureSet* textureSet;
    // 08
    std::uint32_t index3D;
    // 10, after four bytes of padding
    BSFixedString name3D;
};
static_assert(sizeof(AlternateTexture) == 0x18, "alternate texture size");

class TESModelTextureSwap : public TESModel
{
public:
    // The allocation context the alternate textures are made in.
    static constexpr std::uint32_t kMemoryContextModels = 0x65;
    // Shape index of an entry that matches its shape by name only.
    static constexpr std::uint32_t kNoIndex3D = 0xFFFFFFFF;

    // Points the entry of the shape index at the texture set, or appends a new entry when the index has none.
    void AddAlternateTexture(const char* a_name3D, std::uint32_t a_index3D, BGSTextureSet* a_textureSet);  // compared: 0x1ed4e0

    // 28
    AlternateTexture* alternateTextures;
    // 30
    std::uint32_t numAlternateTextures;
    // 34
    std::uint32_t unk34;
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "texture swap component size");
