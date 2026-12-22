// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original declarations from the pinned image listing; stream declarations come from the shared headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformData: EXE_RTTI
// NiTransformData::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// KeyType, KeyContent, kNoInterp, kFloat, kPos, kRot, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rotationCount, translationCount, scaleCount, rotationType, translationType, scaleType, rotationStride, translationStride, scaleStride, rotationKeys, translationKeys, scaleKeys, NiAnimationKey, SaveKeysFunction, gSaveKeysFunctions, NiTransformData::SaveKeys: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiStreamValue.h"

class NiAnimationKey;

enum class KeyType : std::int32_t
{
    kNoInterp = 0,
    kTotal = 6
};

enum class KeyContent : std::int32_t
{
    kFloat = 0,
    kPos = 1,
    kRot = 2
};

// Writes an array of animation keys of one content and interpolation type.
typedef void (*SaveKeysFunction)(NiStream& a_stream, NiAnimationKey* a_keys, std::uint32_t a_count);

// One writer for every key content and interpolation type.
extern SaveKeysFunction gSaveKeysFunctions[][static_cast<std::int32_t>(KeyType::kTotal)];

class NiTransformData : public NiObject
{
public:
    // Writes the rotation, translation and scale keys, each preceded by its count.
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xf707d0

    // Calls the writer that matches the content and interpolation type.
    static inline void SaveKeys(NiStream& a_stream, KeyContent a_content, KeyType a_type, NiAnimationKey* a_keys,
        std::uint32_t a_count)
    {
        gSaveKeysFunctions[static_cast<std::int32_t>(a_content)][static_cast<std::int32_t>(a_type)](
            a_stream, a_keys, a_count);
    }

    std::uint16_t   rotationCount;      // 10
    std::uint16_t   translationCount;   // 12
    std::uint16_t   scaleCount;         // 14
    KeyType         rotationType;       // 18
    KeyType         translationType;    // 1C
    KeyType         scaleType;          // 20
    std::uint8_t    rotationStride;     // 24
    std::uint8_t    translationStride;  // 25
    std::uint8_t    scaleStride;        // 26
    NiAnimationKey* rotationKeys;       // 28
    NiAnimationKey* translationKeys;    // 30
    NiAnimationKey* scaleKeys;          // 38
};
static_assert(offsetof(NiTransformData, rotationType) == 0x18, "NiTransformData::rotationType offset");
static_assert(offsetof(NiTransformData, scaleKeys) == 0x38, "NiTransformData::scaleKeys offset");
