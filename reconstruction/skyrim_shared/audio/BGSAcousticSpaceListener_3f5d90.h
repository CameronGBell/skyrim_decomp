// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAcousticSpaceListener, BGSAcousticSpaceListener::EntityRemovedCallback, TESHavokUtilities::FindCollidableRef, BGSAcousticSpace::Deactivate: CRASHLOGGER_PDB(59818@2026.10.24)
// EntityAddedCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkEntityListener, hkpEntityListener, hkpEntity: EXE_RTTI; hkpEntity is a stand-in that keeps only the member offsets this unit reads
// hkpCollidable, hkpEntity::collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_cameraOwner31a5478, CameraOwner31a5478, CameraState31a5478, CollisionBody31a5478, unk00, unk08, unk10, unk18, CollisionBody31a5478::collidable, state, body, TESHavokUtilities, BGSAcousticSpace: GUESS(low)
// TESObjectREFR::Is3rdPersonVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x71; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// TESObjectREFR: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "../actors/PlayerCharacter_741580.h"

#include <cstdint>

class hkpCollidable
{
public:
    std::uint64_t unk00;
};

class hkpEntity
{
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    hkpCollidable collidable;
};

struct CollisionBody31a5478
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    hkpCollidable collidable;
};

struct CameraState31a5478
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    CollisionBody31a5478* body;
};

struct CameraOwner31a5478
{
    std::uint8_t unk00[0x128];
    CameraState31a5478* state;
};

extern CameraOwner31a5478* g_cameraOwner31a5478;

namespace TESHavokUtilities
{
    TESObjectREFR* FindCollidableRef(const hkpCollidable& a_collidable);
}

class BGSAcousticSpace
{
public:
    static void Deactivate(BGSAcousticSpace* a_next);
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
    virtual void EntityAddedCallback(hkpEntity* a_entity);
    virtual void EntityRemovedCallback(hkpEntity* a_entity);
};

class bhkEntityListener : public hkpEntityListener
{
};

class BGSAcousticSpaceListener : public bhkEntityListener
{
public:
    // Leaves the current acoustic space when the body the listener follows leaves the world.
    void EntityRemovedCallback(hkpEntity* a_entity) override;  // compared: 0x3f5d90
};
