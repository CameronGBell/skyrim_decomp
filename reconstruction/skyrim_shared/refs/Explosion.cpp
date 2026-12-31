// Source exposure: mixed (names and declarations from community headers; the image's run-time type information; the pinned image listing; the included skyrim_shared/refs/Explosion.h and bscore/AutoMemContext.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x7e8b50 Explosion::GetMagicCaster
// CI hash: 0x7e8b50 ?GetMagicCaster@Explosion@@UEAAPEAVMagicCaster@@W4CastingSource@MagicSystem@@@Z
// 0x7e5720 Explosion::FinishLoadGame
// CI hash: 0x7e5720 ?FinishLoadGame@Explosion@@UEAAXXZ
// 0x64cea0 Explosion::SetActorCause
// CI hash: 0x64cea0 ?SetActorCause@Explosion@@UEAAXPEAVActorCause@@@Z
// 0x7e9ca0 Explosion::~Explosion
// CI hash: 0x7e9ca0 ??_GExplosion@@UEAAPEAXI@Z
// 0x7e53d0 Explosion::LoadGame
// CI hash: 0x7e53d0 ?LoadGame@Explosion@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// kExplosionLoadContext, ReadWeapon, a_buffer, a_buf, formID, causeID, hasCaster, context: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#include "Explosion.h"

#include "../../bscore/AutoMemContext.h"
#include "../forms/BGSLoadFormBuffer_1e5770.h"

// The allocation context while the record of an explosion is read.
constexpr std::uint32_t kExplosionLoadContext = 0x60;

// Reads a saved form identifier and returns the weapon it names now; null when it names none.
inline TESObjectWEAP* ReadWeapon(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    ReadSavedFormID637ab0(a_buffer, formID);
    return dynamic_cast<TESObjectWEAP*>(LookupFormByID(formID));
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Explosion::Explosion()
{
}

// RVA 0x7e8b50, 21 bytes, Explosion::GetMagicCaster.
// The caster lives inside the holder; a missing holder yields no caster.
MagicCaster* Explosion::GetMagicCaster(MagicSystem::CastingSource /*a_source*/)
{
    return (holder110 != nullptr) ? &holder110->caster : nullptr;
}

// RVA 0x7e5720, 34 bytes, Explosion::FinishLoadGame.
void Explosion::FinishLoadGame()
{
    PrepareLoadState();
    AddExplosionToManager(g_explosionManager, this);
}

// RVA 0x64cea0, 41 bytes, Explosion::SetActorCause.
// The new cause gains a reference and the previous one is released; an unchanged cause does nothing.
void Explosion::SetActorCause(ActorCause* a_cause)
{
    ActorCause* previous = cause108;
    if (previous == a_cause) {
        return;
    }

    if (a_cause != nullptr) {
        // the cause is shared with other threads that hold it, so the count changes atomically
        _InterlockedIncrement(&a_cause->refCount);
    }
    cause108 = a_cause;

    if (previous != nullptr) {
        ReleaseActorCause(previous);
    }
}

// Accepted leaf retained from the integrated version.
// GetActorCause: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
void* Explosion::GetActorCause() const
{
    return cause108;
}

// 0x7e53d0
// Reads the state of an explosion from a saved game, after the part that every reference has.
void Explosion::LoadGame(BGSLoadFormBuffer* a_buf)
{
    AutoMemContext context(kExplosionLoadContext);
    TESObjectREFR::LoadGame(a_buf);
    a_buf->LoadDataEndian(&hitKeyTime, sizeof(hitKeyTime), sizeof(hitKeyTime));
    a_buf->LoadDataEndian(&radius, sizeof(radius), sizeof(radius));
    a_buf->LoadDataEndian(&unkB4, sizeof(unkB4), sizeof(unkB4));
    a_buf->LoadDataEndian(&unk0B8, sizeof(unk0B8), sizeof(unk0B8));
    a_buf->LoadDataEndian(&unk144, sizeof(unk144), sizeof(unk144));
    a_buf->LoadDataEndian(&unk120, sizeof(unk120), sizeof(unk120));
    a_buf->LoadDataEndian(&imodRadius, sizeof(imodRadius), sizeof(imodRadius));
    a_buf->LoadDataEndian(&unk0BC, sizeof(unk0BC), sizeof(unk0BC));
    a_buf->LoadDataEndian(unk124, sizeof(unk124), sizeof(float));
    a_buf->LoadDataEndian(unk130, sizeof(unk130), sizeof(float));
    a_buf->LoadDataEndian(&unk13C, sizeof(unk13C), sizeof(unk13C));
    LoadReferenceHandle17a940(a_buf, &unk0F8);
    LoadReferenceHandle17a940(a_buf, &unk0FC);
    LoadReferenceHandle17a940(a_buf, &unk100);
    weapon118 = ReadWeapon(a_buf);
    a_buf->LoadDataEndian(&unk140, sizeof(unk140), sizeof(unk140));
    std::int32_t causeID = -1;  // no cause, unless the save names one
    a_buf->LoadDataEndian(&causeID, sizeof(causeID), sizeof(causeID));
    // The explosion's own version is meant here, so the call names the class.
    Explosion::SetActorCause(FreeFunction_441fb0(causeID));
    bool hasCaster = true;  // a caster's record follows, unless the save says there is none
    a_buf->LoadDataEndian(&hasCaster, sizeof(hasCaster), sizeof(hasCaster));
    if (hasCaster) {
        if (!holder110) {
            holder110 = new ExplosionCasterHolder(this);
        }
        holder110->caster.LoadGame(a_buf);
    }
    // A positive unk120 sets three of the flag bits; what they stand for is not known.
    if (unk120 > 0) {
        unk144 |= 0xE;
    }
}
