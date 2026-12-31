// Source exposure: mixed (CrashLogger PDB layout and names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiColorData, KeyType, numKeys, keys, type, keySize: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorData::~NiColorData, NiColorData::GetRTTI, NiColorData::LoadBinary, NiColorData::SaveBinary, NiColorData::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColorData::Functionf61f60, g_colorKeyDeleters331e790, g_colorKeySizes331eb92: GUESS(low); the function and globals are named after their RVAs.
// NiColorKey: GUESS(low); only referenced behind a pointer, its layout is never read here.
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"

class NiColorKey;

enum class KeyType : int
{
    kNoInterp = 0,
    kLink = 1,
    kBez = 2,
    kGradient = 3,
    kEuler = 4,
    kStrip = 5,
    kTotal = 6,
};

using ColorKeyDeleter = void (*)(NiColorKey* keys);

// Per key type: how to free a colour key array, and the size of one colour key.
extern ColorKeyDeleter const g_colorKeyDeleters331e790[];
extern const std::uint8_t g_colorKeySizes331eb92[];

class NiColorData : public NiObject
{
public:
    virtual ~NiColorData() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    void Functionf61f60(NiColorKey* newKeys, std::uint32_t newCount, KeyType newType);

    // 10
    std::uint32_t numKeys;
    std::uint32_t unk14;
    // 18
    NiColorKey* keys;
    // 20
    KeyType type;
    // 24
    std::uint8_t keySize;
    std::uint8_t unk25[0x3];
};
static_assert(sizeof(NiColorData) == 0x28, "NiColorData size");
