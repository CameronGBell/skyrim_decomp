// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GFx_CSMTextSettings and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd918c0 GFx_CSMTextSettings
// CI hash: 0xd918c0 ?GFx_CSMTextSettings@@YAXPEAVGFxLoadProcess@@AEBVGFxTagInfo@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_7_f4.cpp:6
// Adapted bodies: GFx_CSMTextSettings, GFxStream::AlignAndEnsure, GFxStream::ReadFloat, GFxLoadProcess::GetStream and ResourceHandle, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// GFx_CSMTextSettings: CRASHLOGGER_PDB(59818@2026.10.24); declared in the header
// handle, pResource: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// uiTextId, pStream, uiUseFlashType, uiGridFit, fThickness, fSharpness: GUESS(low); chosen here, some after similar names of the sibling
// apProcess, arTagInfo: GUESS(low); names chosen here
// kResourceKindMask, kEditTextDef, kStaticTextDef, kEditTextHasSettings, kStaticTextHasSettings: GUESS(low); names chosen here
#include "FreeFunction_d918c0.h"

namespace
{
    // The part of a resource type that tells the kind of the definition, and the two kinds that hold text.
    constexpr std::uint32_t kResourceKindMask = 0xFF00;
    constexpr std::uint32_t kEditTextDef = 0x8300;
    constexpr std::uint32_t kStaticTextDef = 0x8200;

    // The flags that mark a text whose smoothing the file sets.
    constexpr std::uint32_t kEditTextHasSettings = 0x400;
    constexpr std::uint32_t kStaticTextHasSettings = 1;
}

// Reads how a text is to be smoothed and marks the text field or fixed text that asks for it.
void GFx_CSMTextSettings(GFxLoadProcess* apProcess, const GFxTagInfo& arTagInfo)
{
    std::uint16_t uiTextId = apProcess->ReadU16();
    GFxStream* pStream = apProcess->GetStream();
    std::uint32_t uiUseFlashType = pStream->ReadUInt(2);
    std::uint32_t uiGridFit = pStream->ReadUInt(3);
    float fThickness;
    float fSharpness;
    pStream->ReadFloat(fThickness);
    pStream->ReadFloat(fSharpness);
    if (pStream->IsVerboseParse()) {
        apProcess->LogParse(g_text1a30640, uiTextId);
        apProcess->LogParse(g_text1a30670, uiUseFlashType == 0 ? g_text1a291f4 : g_text1a30660, g_table1a30618[uiGridFit]);
        apProcess->LogParse(g_text1a30690, fThickness, fSharpness);
    }
    ResourceHandle handle;
    if (apProcess->loadTaskData->GetResourceHandle(&handle, ResourceId(uiTextId))) {
        if (!handle.GetResourcePtr()) {
            return;
        }
        GFxResource* pResource = handle.pResource;
        if ((pResource->GetResourceTypeCode() & kResourceKindMask) == kEditTextDef) {
            static_cast<GFxEditTextCharacterDef*>(pResource)->textFlags |= kEditTextHasSettings;
        } else if ((pResource->GetResourceTypeCode() & kResourceKindMask) == kStaticTextDef) {
            static_cast<GFxStaticTextCharacterDef*>(pResource)->textFlags |= kStaticTextHasSettings;
        }
    }
}
