// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing; anonymous sibling decompilation code, reported as close; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class prefixes, member names
// and virtual-slot order follow the cited community declarations.
// Adapted bodies: none declared; ActorMagicCaster::ClearMagicNode is reported close to the sibling body named below.
// Sibling source: fo4-private@1b765c70 src/Game/Magic/ActorMagicCaster.cpp:251 (ActorMagicCaster::ClearMagicNode is close to it, similarity 0.75 by tools/check_origin.py)
// ActorMagicCaster::ClearMagicNode: SIBLING(fo4-private@1b765c70, author-permission)
// 0x5c1260 ActorMagicCaster::SetSkipCheckCast
// 0x5c1b10 ActorMagicCaster::GetCasterStatsObject
// 0x5c2d00 ActorMagicCaster::GetIsDualCasting
// 0x5c2b80 ActorMagicCaster::ClearMagicNode
// CI hash: 0x5c2b80 ?ClearMagicNode@ActorMagicCaster@@UEAAXXZ
// 0x5c3110 ActorMagicCaster::SetDualCasting
// 0x5c1800 ActorMagicCaster::PrepareSound
// 0x5cdb80 ActorMagicCaster::Cast
// 0x5c15e0 ActorMagicCaster::Function5c15e0
// 0x5c12a0 ActorMagicCaster::Function5c12a0
// CI hash: 0x5c12a0 ?Function5c12a0@ActorMagicCaster@@QEAAPEAVSoundName5c15e0@@XZ
// 0x5ca5e0 ActorMagicCaster::sub_14054C6B0
// CI hash: 0x5ca5e0 ?sub_14054C6B0@ActorMagicCaster@@QEAAXPEAVMagicItem@@PEAX_N@Z
#include "ActorMagicCaster.h"

// SoundName5c15e0, SoundNameSource5c15e0, QClassType, Singleton1544f0, Function1544f0, entry, slot0, slot1, slot2: STANDIN GUESS(low); names invented
class SoundName5c15e0
{
public:
    SoundName5c15e0(const SoundName5c15e0& other);
    ~SoundName5c15e0();
    const char* entry;
};

class SoundNameSource5c15e0
{
public:
    static const SoundName5c15e0& QClassType();
};

class Singleton1544f0
{
public:
    static Singleton1544f0* Function1544f0();
    std::uint8_t unknown[0x430];
    SoundName5c15e0 slot0;
    SoundName5c15e0 slot1;
    SoundName5c15e0 slot2;
};

// RVA 0x5c1260, 8 bytes, ActorMagicCaster::SetSkipCheckCast.
void ActorMagicCaster::SetSkipCheckCast()
{
    castFlags.all |= 2u;
}

// RVA 0x5c1b10, 8 bytes, ActorMagicCaster::GetCasterStatsObject.
TESObjectREFR* ActorMagicCaster::GetCasterStatsObject() const
{
    return casterStats;
}

// RVA 0x5c2d00, 10 bytes, ActorMagicCaster::GetIsDualCasting.
bool ActorMagicCaster::GetIsDualCasting() const
{
    return (castFlags.low & 1) != 0;
}

// RVA 0x5c2b80, 12 bytes, ActorMagicCaster::ClearMagicNode.
void ActorMagicCaster::ClearMagicNode()
{
    magicNode = nullptr;
}

// RVA 0x5c3110, 31 bytes, ActorMagicCaster::SetDualCasting.
// The bit is set or cleared from the same starting value.
void ActorMagicCaster::SetDualCasting(bool a_set)
{
    const std::uint32_t current = castFlags.all;
    castFlags.all = a_set ? (current | 1u) : (current & 0xFFFFFFFEu);
}

// RVA 0x5c1800, 42 bytes, ActorMagicCaster::PrepareSound.
// With no spell given, the spell in the caster's slot is used when the slot index is in range.
void ActorMagicCaster::PrepareSound(MagicSystem::SoundID a_sound, MagicItem* a_spell)
{
    if (a_spell == nullptr) {
        TESObjectREFR* stats = casterStats;
        if (stats != nullptr && static_cast<std::uint32_t>(slotIndex) <= 3u) {
            a_spell = stats->spellSlots[slotIndex];
        }
    }
    PlaySpellSound(a_sound, a_spell);
}

// RVA 0x5cdb80, 50 bytes, ActorMagicCaster::Cast.
// The cast state is set before the readiness check; a ready caster starts the cast.
void ActorMagicCaster::Cast()
{
    castState = 2;
    if (IsCastReady()) {
        StartCast(1u);
    }
}

// RVA 0x5c15e0, 102 bytes, ActorMagicCaster::Function5c15e0.
// The base finish-load runs first; a caster with no current spell takes the prepared spell from the
// caster's slot, clears the casting-art-attached flag and starts the attach step on the caster.
void ActorMagicCaster::Function5c15e0()
{
    MagicCaster::FinishLoadGame();
    if (currentSpell == nullptr) {
        PrepareCastingSounds(casterStats->spellSlots[slotIndex]);
    }
    castFlags.all &= ~8u;
    return casterStats->Function6d7770(slotIndex, (casterStats->actorState2 & 0xE0u) >= 0x60u, true);
}

// RVA 0x5c12a0, 208 bytes, ActorMagicCaster::Function5c12a0.
// Returns the slot's name string; slots 0-2 use the singleton's stored strings and other slots use a process-static default.
SoundName5c15e0* ActorMagicCaster::Function5c12a0()
{
    switch (slotIndex) {
    case 0:
        return &Singleton1544f0::Function1544f0()->slot0;
    case 1:
        return &Singleton1544f0::Function1544f0()->slot1;
    case 2:
        return &Singleton1544f0::Function1544f0()->slot2;
    default: {
        static SoundName5c15e0 defaultString(SoundNameSource5c15e0::QClassType());
        return &defaultString;
    }
    }
}

// RVA 0x5ca5e0, 131 bytes, ActorMagicCaster::sub_14054C6B0.
// ActorMagicCaster::sub_14054C6B0: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger's only entry at RVA 0x5ca5e0 is itself a decompiler placeholder, so the identifier stays unnamed.
// Code origin: original reconstruction from the pinned image listing
void ActorMagicCaster::sub_14054C6B0(MagicItem* a_spell, void* a_arg3, bool a_arg4)
{
    if (a_spell == nullptr)
    {
        return;
    }

    currentSpell = a_spell;
    vslot_A0(a_spell);
    castState = 0;
    vslot_80(a_spell);

    std::uint32_t local = 0;
    Function5caca0(0.0f, &local, a_arg3, a_arg4, false);
}

// Accepted leaf retained from the integrated version.
// GetCastingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint32_t ActorMagicCaster::GetCastingSource() const
{
    return static_cast<std::uint32_t>(slotIndex);
}
