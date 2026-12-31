// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkbAssetLoader_b2c290.h and FreeFunction_546910.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterStringData, hkbCharacterData, hkbCharacterSetup, hkbCharacter, hkbProjectStringData, hkbProjectData: EXE_RTTI STANDIN; only what these functions need is declared
// BehaviorFileLoader: GUESS(low) STANDIN; only what these functions need is declared
// hkbCharacterData::stringData, hkbCharacterSetup::animationSkeleton, hkbCharacterSetup::data, hkbCharacter::setup, hkbProjectStringData::characterFilenames, hkbProjectStringData::animationPath, hkbProjectStringData::behaviorPath, hkbProjectStringData::characterPath, hkbProjectData::stringData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbCharacterStringData::rigName: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, SetData, LoadAnimations, unk28, unk48, unk40, g_characterDataClass, LoadSkeleton, LoadSkeletonFile, LoadCharacter: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbAssetLoader_b2c290.h"
#include "gamebryo/nianimation/FreeFunction_546910.h"

class hkbCharacterStringData : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x98];  // 10
    hkStringPtr  rigName;      // A8
};

class hkbCharacterData : public hkReferencedObject
{
public:
    std::uint8_t            unk10[0x88];  // 10
    hkbCharacterStringData* stringData;   // 98
};

class hkbCharacterSetup : public hkReferencedObject
{
public:
    hkbCharacterSetup();  // callee at 0xaffcf0
    ~hkbCharacterSetup() override;
    static void operator delete(void* a_ptr, std::size_t a_size);                // callee at 0xbd9630
    void SetData(hkReferencedObject* a_data);                                    // callee at 0xaffe70
    void LoadAnimations(hkbAssetLoader& a_loader, const char* a_animationPath);  // callee at 0xb2cae0

    std::uint8_t                 unk10[0x10];        // 10
    hkRefPtr<hkReferencedObject> animationSkeleton;  // 20
    std::uint8_t                 unk28[0x18];        // 28
    hkbCharacterData*            data;               // 40
    std::uint8_t                 unk48[0x10];        // 48
};

class hkbCharacter : public hkReferencedObject
{
public:
    std::uint8_t                unk10[0x40];  // 10
    hkRefPtr<hkbCharacterSetup> setup;        // 50
};

class hkbProjectStringData : public hkReferencedObject
{
public:
    std::uint8_t         unk10[0x20];         // 10
    hkArray<hkStringPtr> characterFilenames;  // 30
    std::uint8_t         unk40[0x10];         // 40
    hkStringPtr          animationPath;       // 50
    hkStringPtr          behaviorPath;        // 58
    hkStringPtr          characterPath;       // 60
};

class hkbProjectData : public hkReferencedObject
{
public:
    std::uint8_t          unk10[0x10];  // 10
    hkbProjectStringData* stringData;   // 20
};

extern const hkClass g_characterDataClass;  // data at 0x325c0c0

class BehaviorFileLoader
{
public:
    static bool                LoadSkeleton(const char* a_folder, const hkbProjectData& a_project, hkbCharacter& a_character, hkbAssetLoader& a_loader);
    static hkReferencedObject* LoadSkeletonFile(const char* a_folder, const char* a_rigName, hkbAssetLoader& a_loader, hkbCharacter& a_character);  // callee at 0xbe6520
    static void                LoadCharacter(const char* a_folder, const hkbProjectData& a_project, hkbCharacter& a_character, hkbAssetLoader& a_loader);
};
