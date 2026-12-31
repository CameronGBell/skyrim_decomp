// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; names from momusdigital/f4_decomp@ac7151ed; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BehaviorFileLoader, LoadSkeletonFile, a_folder, a_rigName, a_loader, a_character: GUESS(low) STANDIN; the names of BehaviorFileLoader_be5c80.h, declared again because its hkbCharacterSetup leaves out the mappers
// hkaSkeletonMapper, hkbCharacterSetup: EXE_RTTI STANDIN; as in hkbCharacterSetup_b2cae0.h, declared again because that header and hkaRagdollInstance_bf34e0.h each declare hkaSkeleton
// hkaSkeletonMapperData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in that header
// mapping, skeletonA, skeletonB, ragdollToAnimationSkeletonMapper, animationToRagdollSkeletonMapper: OBSERVED; names and offsets as in the class descriptions in the image
// hkRootLevelContainer_b2ef70, hkClass, GetName, g_class32612d0, g_class3270100: GUESS(low) STANDIN; as in that header
// findObjectByType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; as in unmapped/support/hkRootLevelContainer_b2ef70.h
// hkbRagdollDriver, hkbCharacter: EXE_RTTI STANDIN; only what this function needs is declared
// ragdollDriver, setup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetRagdoll, GetRagdoll, SetDriverBytes, a_unk1C, a_unk1D, unk1C, unk1D, unk38: GUESS(low); hkbRagdollDriver_ac6a00.h calls the first SetWorld, but this function hands it a ragdoll
// AnimationContainer_be6520, skeletons, numSkeletons, unk00, unk10, g_class32705e0, g_class3270700, typeName, prevObject: GUESS(low) STANDIN
// hkaRagdollInstance, hkaSkeleton: declared and labelled in hkaRagdollInstance_bf34e0.h; hkbAssetLoader: in hkbAssetLoader_b2c290.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkaRagdollInstance_bf34e0.h"
#include "hkbAssetLoader_b2c290.h"

// The reflection record of a class.
class hkClass
{
public:
    const char* GetName() const;  // callee at 0xab16c0
};

extern const hkClass g_class32612d0;  // data at 0x32612d0; guess: describes the top object of a file
extern const hkClass g_class32705e0;  // data at 0x32705e0; guess: describes the object that holds the skeletons of a file
extern const hkClass g_class3270700;  // data at 0x3270700; guess: describes hkaRagdollInstance
extern const hkClass g_class3270100;  // data at 0x3270100; guess: describes hkaSkeletonMapper

// The top object of a loaded file: an array of named objects.
struct hkRootLevelContainer_b2ef70
{
    // The first object of the type after prevObject; from the start when prevObject is null.
    void* findObjectByType(const char* typeName, const void* prevObject) const;  // callee at 0xb2ef70
};

// The object that holds the skeletons of a file.
struct AnimationContainer_be6520
{
    std::uint8_t  unk00[0x10];   // 00
    hkaSkeleton** skeletons;     // 10
    std::int32_t  numSkeletons;  // 18
};
static_assert(offsetof(AnimationContainer_be6520, numSkeletons) == 0x18, "numSkeletons offset");

struct hkaSkeletonMapperData
{
    const hkaSkeleton* skeletonA;  // 00
    const hkaSkeleton* skeletonB;  // 08
};

// Carries poses from one skeleton over to another.
class hkaSkeletonMapper : public hkReferencedObject
{
public:
    hkaSkeletonMapperData mapping;  // 10
};

class hkbCharacterSetup : public hkReferencedObject
{
public:
    std::uint8_t                unk10[0x18];                       // 10
    hkRefPtr<hkaSkeletonMapper> ragdollToAnimationSkeletonMapper;  // 28
    hkRefPtr<hkaSkeletonMapper> animationToRagdollSkeletonMapper;  // 30
};

class hkbRagdollDriver : public hkReferencedObject
{
public:
    void                SetRagdoll(hkaRagdollInstance* a_ragdoll);  // callee at 0xac6b80
    hkaRagdollInstance* GetRagdoll() const;                         // callee at 0xac6cb0

    std::uint8_t unk10[0xC];  // 10
    bool         unk1C;       // 1C
    bool         unk1D;       // 1D
};
static_assert(offsetof(hkbRagdollDriver, unk1D) == 0x1D, "hkbRagdollDriver::unk1D offset");

class hkbCharacter : public hkReferencedObject
{
public:
    // The ragdoll of its driver; null without a driver.
    hkaRagdollInstance* GetRagdoll() const
    {
        if (!ragdollDriver) {
            return nullptr;
        }
        return ragdollDriver->GetRagdoll();
    }

    // Sets the two bytes of its driver; nothing without a driver.
    void SetDriverBytes(bool a_unk1C, bool a_unk1D)
    {
        if (ragdollDriver) {
            ragdollDriver->unk1D = a_unk1D;
            ragdollDriver->unk1C = a_unk1C;
        }
    }

    std::uint8_t       unk10[0x20];    // 10
    hkbRagdollDriver*  ragdollDriver;  // 30
    std::uint8_t       unk38[0x18];    // 38
    hkbCharacterSetup* setup;          // 50
};
static_assert(offsetof(hkbCharacter, ragdollDriver) == 0x30, "hkbCharacter::ragdollDriver offset");
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");

class BehaviorFileLoader
{
public:
    // Loads the file of a rig: its ragdoll and mappers go to the character. Returns the first skeleton of the file that is not the one of
    // the character's ragdoll.
    static hkReferencedObject* LoadSkeletonFile(const char* a_folder, const char* a_rigName, hkbAssetLoader& a_loader, hkbCharacter& a_character);  // compared: 0xbe6520
};
