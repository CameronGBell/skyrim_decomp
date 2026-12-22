// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDualCastData, TESBoundObject: EXE_RTTI
// unk08: GUESS(low); the members are named by offset
// BGSDualCastDataDEF, BGSProjectile, BGSExplosion, TESEffectShader, BGSArtObject, BGSImpactDataSet, data, pProjectile, pExplosion, pEffectShader, pHitEffectArt, pImpactDataSet, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSProjectile;
class BGSExplosion;
class TESEffectShader;
class BGSArtObject;
class BGSImpactDataSet;

// The forms a dual cast uses, and its flags.
struct BGSDualCastDataDEF
{
    BGSDualCastDataDEF() :
        pProjectile(nullptr),
        pExplosion(nullptr),
        pEffectShader(nullptr),
        pHitEffectArt(nullptr),
        pImpactDataSet(nullptr),
        flags(0)
    {
    }

    BGSProjectile*    pProjectile;     // 00
    BGSExplosion*     pExplosion;      // 08
    TESEffectShader*  pEffectShader;   // 10
    BGSArtObject*     pHitEffectArt;   // 18
    BGSImpactDataSet* pImpactDataSet;  // 20
    std::uint32_t     flags;           // 28
};


// The base; its own layout is not spelled out.
class TESBoundObject
{
public:
    TESBoundObject();
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// What a dual cast looks like.
class BGSDualCastData : public TESBoundObject
{
public:
    BGSDualCastData();
    ~BGSDualCastData() override;

    BGSDualCastDataDEF data;  // 30
};
