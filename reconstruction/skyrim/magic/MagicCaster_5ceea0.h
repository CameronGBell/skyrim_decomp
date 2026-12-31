// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster, MagicCaster::GetCasterAsActor, MagicCaster::PlayReleaseSound, MagicItem::GetCastingType, kConcentration, Actor, MagicSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal views
// MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/ActiveEffect_5bd8f0.h
// CastingType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/ActiveEffect_5bd8f0.h
// MagicCaster::Function5ceea0, MagicCaster::Function5cda50, MagicCaster::slot01 to slot0B, SoundID, SoundID::kUnk03, SoundID::kUnk04, g_actor31df300: GUESS(low); the global at RVA 0x31df300 is the actor pointer other units compare against
#pragma once

#include <cstdint>
#include "ActiveEffect_5bd8f0.h"

class Actor;

namespace MagicSystem
{
    enum class SoundID : std::int32_t { kUnk03 = 3, kUnk04 = 4 };
}

extern Actor* g_actor31df300;

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0A();
    virtual void slot0B();
    virtual Actor* GetCasterAsActor() const;

    void PlayReleaseSound(MagicItem* item);
    void Function5cda50(MagicSystem::SoundID sound);

    // Settles the caster's sound state for a spell and plays its release sound.
    void Function5ceea0(MagicItem* spell);  // compared: 0x5ceea0
};
