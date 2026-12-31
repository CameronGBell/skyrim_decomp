// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names and sibling decompilation code through the included headers).
// Code origin: original reconstruction from the pinned image listing; the members of the launch data and of the projectile follow the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7f9ae0 GrenadeProjectile::Launch
// Adapted bodies: none
#include "GrenadeProjectile_7f9ae0.h"

namespace
{
constexpr std::uint32_t kMemContext = 0x6D;
constexpr std::uint8_t  kActorForm = 0x3E;

// The handle of a_object; an object that nothing counts yet has the invalid one.
inline RefHandle<TESObjectREFR> GetHandle(TESObjectREFR* a_object)
{
    if (a_object && (a_object->refCount & kRefCountMask) == 0) {
        return RefHandle<TESObjectREFR>(g_invalidHandle219e55c);
    }
    return RefHandleCreator<TESObjectREFR>::Create(a_object);
}
}

// Makes a grenade and hands it to the projectile manager. Returns null when a_base is not the base form of a grenade.
GrenadeProjectile* GrenadeProjectile::Launch(BGSProjectile* a_base, TESObjectREFR* a_shooter, TESObjectREFR* a_target, TESObjectWEAP* a_weapon)
{
    AutoMemContext     context(kMemContext);
    GrenadeProjectile* projectile = nullptr;
    if (a_base && (a_base->flagsAndTypes & BGSProjectile::kTypeMask) == BGSProjectile::kGrenade) {
        {
            LaunchData launch;
            launch.projectileBase = a_base;
            launch.shooter = a_shooter;
            launch.weaponSource = a_weapon;
            launch.origin = g_zeroPoint331c458;
            launch.angleZ = 0.0f;
            launch.angleX = 0.0f;
            projectile = new GrenadeProjectile(launch);
        }
        if (projectile) {
            if (a_shooter) {
                Actor* const actor = a_shooter->formType == kActorForm ? static_cast<Actor*>(a_shooter) : nullptr;
                if (actor) {
                    projectile->SetActorCause(new ActorCause(actor));
                }
            }
            projectile->flags |= kUnk400;
            projectile->desiredTarget = GetHandle(a_target);
            if (!projectile->IsQueued()) {
                g_projectileManager21a36d0->AddProjectile(projectile);
                projectile->QueueModelLoads();
                projectile->flags |= kQueued;
            }
            projectile->explosionTimer = g_explosionTimer20a6548;
        }
    }
    return projectile;
}
