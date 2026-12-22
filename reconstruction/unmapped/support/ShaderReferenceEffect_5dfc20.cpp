// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x5dfc20 ShaderReferenceEffect::LoadGame
// Adapted bodies: none.

#include "ShaderReferenceEffect_5dfc20.h"

// Resets and loads shader reference effect scalars, flags, worn object, and effect shader from save data.
void ShaderReferenceEffect::LoadGame(BGSLoadGameBuffer* a_buf)
{
    ResetEffect();
    LoadBaseGame(a_buf);

    // NOTE: original dereferences a_buf without null check.
    a_buf->LoadDataEndian(&alphaTimer, sizeof(alphaTimer), sizeof(alphaTimer));
    a_buf->LoadDataEndian(&addonAlpha, sizeof(addonAlpha), sizeof(addonAlpha));
    a_buf->LoadDataEndian(&addonScale, sizeof(addonScale), sizeof(addonScale));
    a_buf->LoadDataEndian(&effectShaderAge, sizeof(effectShaderAge), sizeof(effectShaderAge));
    a_buf->LoadDataEndian(&flags, sizeof(flags), sizeof(flags));
    flags &= ~0x18u;

    {
        std::uint32_t formID = 0u;
        a_buf->ReadFormID(&formID);
        wornObject = dynamic_cast<TESBoundObject*>(TESForm::LookupByID(formID));

        formID = 0u;
        a_buf->ReadFormID(&formID);
        effectData = dynamic_cast<TESEffectShader*>(TESForm::LookupByID(formID));
    }

    a_buf->LoadDataEndian(&pushCount, sizeof(pushCount), sizeof(pushCount));
}
