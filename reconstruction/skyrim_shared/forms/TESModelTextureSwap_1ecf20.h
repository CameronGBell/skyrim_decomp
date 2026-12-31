// Source exposure: mixed (community declarations; the pinned image listing and its RTTI names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESModel, TESModelTextureSwap: EXE_RTTI
// BGSTextureSet, AlternateTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// InitializeDataComponent, ClearDataComponent, CopyComponent, model, textures, alternateTextures, numAlternateTextures, textureSet, index3D, name3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// AlternateTexture::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::unk18, TESModel::unk20, TESModelTextureSwap::unk34, BaseFormComponent::Slot04 to BaseFormComponent::Slot06: GUESS(low)
// TESModelTextureSwap::ReadAlternateTextures, TESModelTextureSwap::AddAlternateTexture, TESModelTextureSwap::LoadTextureSwap, kMemoryContextModels, ReadUInt32, kTexturesTag2, kTexturesTag3, kTexturesTag4, kTexturesTag: GUESS(low)
// TESModel::IsModelSubrecord, TESModel::LoadModelSubrecord, FORM::unk00, FORM::unk04, FORM::unk08, FORM::unk0C, FORM::unk10, FORM::unk16, CHUNK::type, TESFile::unk000: GUESS(low)
// TESFile, FORM, currentform, formVersion, GetCurrentSubRecordType, ReadData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CHUNK, currentchunk, CHUNK::length: GUESS(low)
// _alloca: the compiler's stack allocation, declared as the runtime declares it
// Adapted bodies: none known.
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"

// Stack allocation that lasts until the calling function returns (the runtime's declaration).
extern "C" void* __cdecl _alloca(std::size_t a_size);

class BGSTextureSet;

struct FORM
{
    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t unk04;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t unk10;
    // 14
    std::uint16_t formVersion;
    // 16
    std::uint16_t unk16;
};
static_assert(sizeof(FORM) == 0x18, "record header size");

struct CHUNK
{
    // 00
    std::uint32_t type;
    // 04
    std::uint32_t length;
};

// A plugin file being read; only the headers of the current record and subrecord are used here.
class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                    // callee at 0x1cdc10
    bool          ReadData(void* a_buffer, std::uint32_t a_size);  // callee at 0x1cdd10

    // 000
    std::uint8_t unk000[0x284];
    // 284
    FORM currentform;
    // 29C
    CHUNK currentchunk;
};
static_assert(offsetof(TESFile, currentform) == 0x284, "record header offset");
static_assert(offsetof(TESFile, currentchunk) == 0x29C, "subrecord header offset");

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

    static bool IsModelSubrecord(std::uint32_t a_type);  // callee at 0x1eadd0
    void        LoadModelSubrecord(TESFile* a_file);     // callee at 0x1eade0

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
    // 0C
    std::uint32_t unk0C;
    // 10
    BSFixedString name3D;
};
static_assert(sizeof(AlternateTexture) == 0x18, "alternate texture size");

// Reads a native-order 32-bit value from a record buffer and moves past it.
inline std::uint32_t ReadUInt32(const std::uint8_t*& a_cursor)
{
    const std::uint32_t value = *reinterpret_cast<const std::uint32_t*>(a_cursor);
    a_cursor += 4;
    return value;
}

class TESModelTextureSwap : public TESModel
{
public:
    // The allocation context the alternate textures are made in.
    static constexpr std::uint32_t kMemoryContextModels = 0x65;

    // Parses a list of alternate textures: a count, then per entry a shape name, a form ID and,
    // from form version 15 on, a shape index. False when the list is cut short.
    bool ReadAlternateTextures(const void* a_data, std::uint32_t a_size, std::uint32_t a_version);  // compared: 0x1ecdc0
    // Reads the current subrecord when it is one of the alternate-texture lists, else hands it to the model part.
    static void LoadTextureSwap(TESModelTextureSwap* a_model, TESFile* a_file);  // compared: 0x1ecf20
    void AddAlternateTexture(const char* a_name3D, std::uint32_t a_index3D, BGSTextureSet* a_textureSet);  // callee at 0x1ed4e0

    // 28
    AlternateTexture* alternateTextures;
    // 30
    std::uint32_t numAlternateTextures;
    // 34
    std::uint32_t unk34;
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "texture swap component size");
