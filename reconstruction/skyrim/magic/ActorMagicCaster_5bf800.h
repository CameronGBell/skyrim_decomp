// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; and through TESObjectREFR_1d9d90.h, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, ActorMagicCaster::~ActorMagicCaster, actor, magicNode, light, castingSource, flags, BSLight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMagicCaster::GetEffectNode_140541EF0: CRASHLOGGER_PDB(59818@2026.10.24); the prototype there returns void, but the body returns the node or null on every path
// GetBoneNameForMagicNodeType: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicNodeType, a_nodeType: GUESS(low); as in the merged skyrim/magic/FreeFunction_153670.h, whose string class cannot stand beside the one the reference header brings
// g_actor31df300: GUESS(low); the name merged units of this folder use, presumably the player
// unk*: GUESS(low)
// TESObjectREFR, Actor, NiAVObject, NiNode, BSFixedString, GetBoneFromName, MagicSystem::CastingSource: from the header skyrim_shared/refs/TESObjectREFR_1d9d90.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_1d9d90.h"

class BSLight;

enum class MagicNodeType : std::uint32_t;

const BSFixedString& GetBoneNameForMagicNodeType(MagicNodeType a_nodeType);  // callee at 0x153670

extern Actor* g_actor31df300;  // data at 0x31df300

// Partial view: the bases and the members this function does not use are left out.
class ActorMagicCaster
{
public:
    virtual ~ActorMagicCaster();  // 00

    NiNode* GetEffectNode_140541EF0();  // compared: 0x5bf800

    std::uint64_t              unk08[22];      // 08
    Actor*                     actor;          // B8
    NiNode*                    magicNode;      // C0
    BSLight*                   light;          // C8
    std::uint64_t              unkD0[4];       // D0
    std::uint32_t              unkF0;          // F0
    MagicSystem::CastingSource castingSource;  // F4
    std::uint32_t              flags;          // F8
    std::uint32_t              unkFC;          // FC
};
static_assert(offsetof(ActorMagicCaster, actor) == 0xB8, "ActorMagicCaster::actor offset");
static_assert(offsetof(ActorMagicCaster, magicNode) == 0xC0, "ActorMagicCaster::magicNode offset");
static_assert(offsetof(ActorMagicCaster, castingSource) == 0xF4, "ActorMagicCaster::castingSource offset");
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
