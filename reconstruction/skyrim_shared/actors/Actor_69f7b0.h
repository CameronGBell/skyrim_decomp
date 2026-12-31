// Source exposure: mixed (community headers and sibling names through the included and copied merged headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view with the map that the merged bshavok/bhkCharacterController_675110.h keeps as unknown words
// Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low); slots as in bshavok/bhkCharacterController_675110.h
// bhkCharacterController::GetPositionImpl, bhkCharacterController::GetWorldImpl, a_pos, a_applyCenterOffset, damageImpacts: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// forwardVec, stepInfo, outVelocity, initialVelocity, velocityMod, rotCenter, pushDelta, fakeSupportStart, up, supportNorm, orientationCtrl, context, flags, wantState, velocityTime, rotMod, rotModTime, calculatePitchTimer, acrobatics, center, waterHeight, jumpHeight, fallStartHeight, fallTime, gravity, pitchAngle, rollAngle, pitchMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// scale, swimFloatHeight, actorHeight, speedPct, pushCount, shapes, lodDistance, supportBody, bumpedForce, bumpedBody, bumpedCharCollisionObject, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kCenterOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in that merged header
// bhkCharacterController::unk068, bhkCharacterController::unk120, bhkCharacterController::unk198, bhkCharacterController::unk2BC: GUESS(low)
// unk26C, unk270, unk278, unk290, unk298, unk2A0, unk2A8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/bhkCharacterController_675110.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_6_o2.cpp:86 resembles Actor::ProcessDamageImpacts (found in review; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::ProcessDamageImpacts, unk300: GUESS(low)
// Actor, ProcessDamageImpactsVisitor, DamageImpactData, ForEachResult: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSource_675110.h"
#include "bscore/BSTHashMap_1200650.h"
#include "bshavok/hkVector4.h"
#include "gamebryo/nimain/NiRefObject_786350.h"
#include "leaves/VectorTransforms.h"
#include "skyrim_shared/actors/ProcessDamageImpactsVisitor_6bb800.h"

class bhkWorld;
class hkpCharacterStateManager;
struct bhkCharacterMoveFinishEvent;

// Moves a character through the physics world.
class bhkCharacterController : public NiRefObject, public BSTEventSource<bhkCharacterMoveFinishEvent>
{
public:
    virtual void GetPositionImpl(TransformData::Vector& a_pos, bool a_applyCenterOffset) const = 0;  // 02
    virtual void Slot03();                                                                           // 03
    virtual void Slot04();                                                                           // 04
    virtual void Slot05();                                                                           // 05
    virtual void Slot06();                                                                           // 06
    virtual void Slot07();                                                                           // 07
    virtual void Slot08();                                                                           // 08
    virtual void Slot09();                                                                           // 09
    virtual void Slot0A();                                                                           // 0A
    virtual void Slot0B();                                                                           // 0B
    virtual void Slot0C();                                                                           // 0C
    virtual void Slot0D();                                                                           // 0D
    virtual void Slot0E();                                                                           // 0E
    virtual bhkWorld* GetWorldImpl() const = 0;                                                      // 0F

    std::uint64_t                   unk068;                     // 068
    hkVector4                       forwardVec;                 // 070
    float                           stepInfo[4];                // 080
    hkVector4                       outVelocity;                // 090
    hkVector4                       initialVelocity;            // 0A0
    hkVector4                       velocityMod;                // 0B0
    TransformData::Vector           kCenterOffset;              // 0C0
    hkVector4                       rotCenter;                  // 0D0
    hkVector4                       pushDelta;                  // 0E0
    hkVector4                       fakeSupportStart;           // 0F0
    hkVector4                       up;                         // 100
    hkVector4                       supportNorm;                // 110
    std::uint64_t                   unk120[14];                 // 120, two bounds first
    void*                           orientationCtrl;            // 190
    std::uint64_t                   unk198[9];                  // 198
    std::uint64_t                   context[7];                 // 1E0, an hkpCharacterContext
    std::uint32_t                   flags;                      // 218
    std::uint32_t                   wantState;                  // 21C
    float                           velocityTime;               // 220
    float                           rotMod;                     // 224
    float                           rotModTime;                 // 228
    float                           calculatePitchTimer;        // 22C
    float                           acrobatics;                 // 230
    float                           center;                     // 234
    float                           waterHeight;                // 238
    float                           jumpHeight;                 // 23C
    float                           fallStartHeight;            // 240
    float                           fallTime;                   // 244
    float                           gravity;                    // 248
    float                           pitchAngle;                 // 24C
    float                           rollAngle;                  // 250
    float                           pitchMult;                  // 254
    float                           scale;                      // 258
    float                           swimFloatHeight;            // 25C
    float                           actorHeight;                // 260
    float                           speedPct;                   // 264
    std::uint32_t                   pushCount;                  // 268
    std::uint32_t                   unk26C;                     // 26C
    std::uint64_t                   unk270;                     // 270
    std::uint64_t                   unk278;                     // 278
    void*                           shapes[2];                  // 280
    std::uint64_t                   unk290;                     // 290
    std::uint32_t                   unk298;                     // 298
    float                           lodDistance;                // 29C
    std::uint64_t                   unk2A0;                     // 2A0
    std::uint64_t                   unk2A8;                     // 2A8
    void*                           supportBody;                // 2B0
    float                           bumpedForce;                // 2B8
    std::uint32_t                   unk2BC;                     // 2BC
    void*                           bumpedBody;                 // 2C0
    void*                           bumpedCharCollisionObject;  // 2C8
    BSTHashMap<void*, DamageImpactData> damageImpacts;              // 2D0
    std::uint64_t                   unk300[6];                  // 300
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");
static_assert(offsetof(bhkCharacterController, damageImpacts) == 0x2D0, "bhkCharacterController::damageImpacts offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");
