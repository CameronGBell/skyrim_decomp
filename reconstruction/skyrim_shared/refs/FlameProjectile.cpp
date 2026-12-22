// Source exposure: mixed (CrashLogger PDB names; through TESForm.h, community headers and pinned-image analysis).
// Code origin: original reconstruction from the pinned image listing; adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ea200 FlameProjectile::Constructor
// 0x7eb1c0 FlameProjectile::LoadGame
// 0x7eb150 FlameProjectile::SaveGame
// 0x7ea260 FlameProjectile::Slot164
// 0x7eb510 FlameProjectile::~FlameProjectile

// 0x7ec670 FlameProjectile::sub_14073F8F0
// CI hash: 0x7ec670 ?sub_14073F8F0@FlameProjectile@@QEAAXXZ
#include "FlameProjectile.h"
FlameProjectile::FlameProjectile() { formType=static_cast<FormType>(0x43); timers.expirationTimer=0; timers.coneAngle=0; }
void FlameProjectile::LoadGame(BGSLoadFormBuffer* a_buf) { Projectile::LoadGame(a_buf); BGSLoadGameBuffer_LoadDataEndian(a_buf,&timers.expirationTimer,4,4); return BGSLoadGameBuffer_LoadDataEndian(a_buf,&timers.coneAngle,4,4); }
void FlameProjectile::SaveGame(BGSSaveFormBuffer* a_buf) { Projectile::SaveGame(a_buf); BGSSaveGameBuffer_SaveDataEndian(a_buf,&timers.expirationTimer,4,4,0); BGSSaveGameBuffer_SaveDataEndian(a_buf,&timers.coneAngle,4,4,0); }
std::uint8_t FlameProjectile::Slot164() const { return 1; }
// With a shooter and loaded 3D, pass a zero vector to the node (guess: to stop it), then run the follow-up helper.
void FlameProjectile::sub_14073F8F0()
{
    if (shooter != 0 && Get3D2() != nullptr) {
        Get3D2()->Function404e40(g_zeroPoint331c458, true);
        sub_140752D40();
    }
}
