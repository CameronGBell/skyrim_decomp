// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers, skyrim_shared/forms/TESFile.cpp, skyrim_shared/forms/TESModel_1eaf00.cpp and unmapped/support/Obj2652d0.h; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSProjectile, Load, InitializeData, ClearData, InitItemImpl, Clone3D, UnClone3D, GetActivateText, data, muzzleFlashModel, soundLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectile::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProjectileData, flags, types, gravity, speed, range, light, muzzleFlashLight, tracerChance, explosionProximity, explosionTimer, explosionType, activeSoundLoop, muzzleFlashDuration, fadeOutTime, force, countdownSound, deactivateSound, defaultWeaponSource, coneSpread, collisionRadius, lifetime, relaunchInterval, decalData, collisionLayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTextureSet, TESObjectWEAP, BGSCollisionLayer, BGSExplosion, TESObjectLIGH, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel, GetModel, SetModel, GetAsModelTextureSwap, a_model, model, textures, addons, numTextures, numAddons, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPreloadable, ~BGSPreloadable, InitializeDataComponent, ClearDataComponent, CopyComponent, Unk_04, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SOUND_LEVEL, kLoud, kNormal, kSilent, kVeryLoud, kQuiet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::LoadSubrecord, TESModel::LoadTextures, TESModel::unk24, BGSProjectileData::SwapEndian, BGSProjectileData::unk2C, BGSProjectileData::unk4C, BGSProjectile::unk134, a_file: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSFixedString.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"

class BGSCollisionLayer;
class BGSExplosion;
class BGSSoundDescriptorForm;
class BGSTextureSet;
class TESModelTextureSwap;
class TESObjectLIGH;
class TESObjectWEAP;

enum class SOUND_LEVEL : std::uint32_t
{
    kLoud = 0,
    kNormal = 1,
    kSilent = 2,
    kVeryLoud = 3,
    kQuiet = 4,
};

class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                                                  // 00
    void                         InitializeDataComponent() override;       // 01
    void                         ClearDataComponent() override;            // 02
    void                         CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual const char*          GetModel() const;                         // 04
    virtual void                 SetModel(const char* a_model);            // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();                  // 06

    static void LoadSubrecord(TESModel* a_model, TESFile* a_file);  // callee at 0x1eade0
    static void LoadTextures(TESModel* a_model, TESFile* a_file);   // callee at 0x1eaf00

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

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

struct BGSProjectileData
{
    void SwapEndian();  // callee at 0x2652d0

    std::uint16_t           flags;                // 00
    std::uint16_t           types;                // 02
    float                   gravity;              // 04
    float                   speed;                // 08
    float                   range;                // 0C
    TESObjectLIGH*          light;                // 10
    TESObjectLIGH*          muzzleFlashLight;     // 18
    float                   tracerChance;         // 20
    float                   explosionProximity;   // 24
    float                   explosionTimer;       // 28
    std::uint32_t           unk2C;                // 2C
    BGSExplosion*           explosionType;        // 30
    BGSSoundDescriptorForm* activeSoundLoop;      // 38
    float                   muzzleFlashDuration;  // 40
    float                   fadeOutTime;          // 44
    float                   force;                // 48
    std::uint32_t           unk4C;                // 4C
    BGSSoundDescriptorForm* countdownSound;       // 50
    BGSSoundDescriptorForm* deactivateSound;      // 58
    TESObjectWEAP*          defaultWeaponSource;  // 60
    float                   coneSpread;           // 68
    float                   collisionRadius;      // 6C
    float                   lifetime;             // 70
    float                   relaunchInterval;     // 74
    BGSTextureSet*          decalData;            // 78
    BGSCollisionLayer*      collisionLayer;       // 80
};
static_assert(sizeof(BGSProjectileData) == 0x88, "BGSProjectileData size");

class BGSProjectile :
    public TESBoundObject,            // 000
    public TESFullName,               // 030
    public TESModel,                  // 040
    public BGSPreloadable,            // 068
    public BGSDestructibleObjectForm  // 070
{
public:
    void        InitializeData() override;                                        // 04
    void        ClearData() override;                                             // 05
    bool        Load(TESFile* a_mod) override;                                    // 06, compared: 0x265790
    void        InitItemImpl() override;                                          // 13
    NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override;              // 40
    void        UnClone3D(TESObjectREFR* a_ref) override;                         // 41
    bool        GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) override;  // 4C

    BGSProjectileData data;              // 080
    TESModel          muzzleFlashModel;  // 108
    SOUND_LEVEL       soundLevel;        // 130
    std::uint32_t     unk134;            // 134
};
static_assert(offsetof(BGSProjectile, soundLevel) == 0x130, "BGSProjectile::soundLevel offset");
static_assert(sizeof(BGSProjectile) == 0x138, "BGSProjectile size");
