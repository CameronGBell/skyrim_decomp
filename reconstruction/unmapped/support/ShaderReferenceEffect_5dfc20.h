// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ShaderReferenceEffect, BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian, BGSLoadGameBuffer::ReadFormID, TESForm, TESForm::LookupByID, TESBoundObject, TESEffectShader, wornObject, effectData, alphaTimer, addonAlpha, addonScale, effectShaderAge, flags, pushCount: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadGame, ResetEffect, LoadBaseGame: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSLoadGameBuffer {
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize);
    void ReadFormID(std::uint32_t* a_outFormID);
};

class TESForm {
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_formID);
};

class TESBoundObject : public TESForm {
};

class TESEffectShader : public TESForm {
};

struct ShaderReferenceEffect {
    std::uint8_t unk00[0x100];
    TESBoundObject* wornObject;
    TESEffectShader* effectData;
    std::uint8_t unk110[0x10];
    float alphaTimer;
    float addonAlpha;
    float addonScale;
    float effectShaderAge;
    std::uint32_t flags;
    std::uint32_t pushCount;

    void ResetEffect();
    void LoadBaseGame(BGSLoadGameBuffer* a_buf);
    void LoadGame(BGSLoadGameBuffer* a_buf);
};

static_assert(offsetof(ShaderReferenceEffect, wornObject) == 0x100, "");
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "");
static_assert(offsetof(ShaderReferenceEffect, alphaTimer) == 0x120, "");
static_assert(offsetof(ShaderReferenceEffect, flags) == 0x130, "");
static_assert(offsetof(ShaderReferenceEffect, pushCount) == 0x134, "");
