// Source exposure: mixed (community declarations; CommonLibSSE-NG declarations; the pinned image listing; the image's run-time type information; through bscore/BSFixedString.h and unmapped/support/FreeFunction_549640.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the class, its member names and their order come from CharmedBaryon/CommonLibSSE-NG b93280e, include/RE/F/FixedStrings.h; the bodies are written from the pinned image listing.
// Adapted bodies: none.
// FixedStrings, FixedStrings::npcRoot, FixedStrings::npc, FixedStrings::npcHead, FixedStrings::npcPelvis_Pelv, FixedStrings::npcSpine, FixedStrings::npcSpine1, FixedStrings::npcSpine2, FixedStrings::npcLFoot, FixedStrings::npcRFoot, FixedStrings::npcLCalf, FixedStrings::npcRCalf, FixedStrings::specialIdle_Cast, FixedStrings::specialIdle_AreaEffect, FixedStrings::attachSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::soundMarker, FixedStrings::skinnedDecalNode, FixedStrings::decalNode, FixedStrings::modelSwapNode, FixedStrings::open, FixedStrings::close, FixedStrings::dvpg, FixedStrings::prn, FixedStrings::weapon, FixedStrings::weaponSword, FixedStrings::weaponDagger, FixedStrings::weaponAxe, FixedStrings::weaponMace, FixedStrings::shield, FixedStrings::weaponBack, FixedStrings::weaponBow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::quiver, FixedStrings::editorMarker, FixedStrings::editorMarker0, FixedStrings::editorMarker1, FixedStrings::editorMarker2, FixedStrings::arrowQuiver, FixedStrings::markerSource, FixedStrings::markerTarget, FixedStrings::attachLight, FixedStrings::skin, FixedStrings::faceGenEars, FixedStrings::unequip, FixedStrings::laserSight, FixedStrings::aimSight, FixedStrings::decal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::permanentDecal, FixedStrings::grabLeft, FixedStrings::grabRight, FixedStrings::arrow0, FixedStrings::arrowBone, FixedStrings::bsFaceGenNiNodeSkinned, FixedStrings::entryPoint, FixedStrings::npcLUpperArm, FixedStrings::npcLForearm, FixedStrings::npcRUpperArm, FixedStrings::npcLookNode, FixedStrings::npcTail1, FixedStrings::npcTailHub, FixedStrings::npcPelvis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::talking, FixedStrings::camera1st, FixedStrings::camera3rd, FixedStrings::headMeshForExport_FaceGenAndMorphs_0, FixedStrings::pinnedLimb, FixedStrings::backpack, FixedStrings::projectileNode, FixedStrings::blastRadiusNode, FixedStrings::torchFire, FixedStrings::lightOn, FixedStrings::npcCOM, FixedStrings::skinAttachment, FixedStrings::npcNeck, FixedStrings::nifRound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::scb, FixedStrings::upperBody, FixedStrings::lightOff, FixedStrings::npcHeadMagicNode, FixedStrings::npcLMagicNode, FixedStrings::npcRMagicNode, FixedStrings::magicLeft, FixedStrings::magicRight, FixedStrings::magicOther, FixedStrings::cameraControl, FixedStrings::npcRoot1, FixedStrings::saddleBone, FixedStrings::perchFireNode, FixedStrings::graphDeleting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::isBlocking, FixedStrings::isShouting, FixedStrings::isPlayer, FixedStrings::isnpc, FixedStrings::iIsPlayer, FixedStrings::fScale, FixedStrings::femaleOffset, FixedStrings::isFirstPerson, FixedStrings::i1stPerson, FixedStrings::fIsFirstPerson, FixedStrings::bHumanoidFootIKEnable, FixedStrings::iSyncIdleLocomotion, FixedStrings::iSyncTurnState, FixedStrings::isAttackReady: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::bVoiceReady, FixedStrings::bMLh_Ready, FixedStrings::bMRh_Ready, FixedStrings::bEquipOK, FixedStrings::hitFrame, FixedStrings::isSprinting, FixedStrings::iSyncSprintState, FixedStrings::weapAdj, FixedStrings::weaponSpeedMult, FixedStrings::leftWeaponSpeedMult, FixedStrings::bowZoom, FixedStrings::bBowZoomed, FixedStrings::iLeftHandType, FixedStrings::iRightHandType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::iLeftHandEquipped, FixedStrings::iRightHandEquipped, FixedStrings::bLeftHand, FixedStrings::bRightHand, FixedStrings::fIdleTimer, FixedStrings::injured, FixedStrings::land, FixedStrings::bCrashLand, FixedStrings::landTypeIndex, FixedStrings::actorResponse, FixedStrings::playerCharacterResponse, FixedStrings::tailPitchCurrent, FixedStrings::tailPitchMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::tailYawCurrent, FixedStrings::tailYawMax, FixedStrings::lookAtHeadingMaxAngle, FixedStrings::english, FixedStrings::russian, FixedStrings::polish, FixedStrings::mLh_SpellFire_Event, FixedStrings::mRh_SpellFire_Event, FixedStrings::voice_SpellFire_Event, FixedStrings::arrowRelease, FixedStrings::endAnim, FixedStrings::stopEffect, FixedStrings::tweenEntryDirection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::tweenPosition, FixedStrings::tweenRotation, FixedStrings::hasTweenSpeed, FixedStrings::tweenSpeed, FixedStrings::bTweenUpdate, FixedStrings::targetLocation, FixedStrings::movementDirection, FixedStrings::fCastStrength, FixedStrings::staggerMagnitude, FixedStrings::staggerDirection, FixedStrings::isBusy, FixedStrings::imod, FixedStrings::rimod, FixedStrings::distToGoal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::preHitFrame, FixedStrings::weaponSwing, FixedStrings::weaponLeftSwing, FixedStrings::attackWinStart, FixedStrings::attackWinEnd, FixedStrings::velocityZ, FixedStrings::speed, FixedStrings::turnDelta, FixedStrings::direction, FixedStrings::speedSampled, FixedStrings::horseSpeedSampled, FixedStrings::lookAtOutOfRange, FixedStrings::aimHeadingMax, FixedStrings::aimPitchMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::aimHeadingCurrent, FixedStrings::aimPitchCurrent, FixedStrings::iSyncForwardState, FixedStrings::iSyncStrafeState, FixedStrings::bAnimationDriven, FixedStrings::bAllowRotation, FixedStrings::bIsSynced, FixedStrings::bSpeedSynced, FixedStrings::bDisableInterp, FixedStrings::iGetUpType, FixedStrings::objectActivated, FixedStrings::fFlameProjectileLength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings::pairedKillTarget, FixedStrings::bAimActive, FixedStrings::turnDynamic, FixedStrings::bForceIdleStop, FixedStrings::constraintOffset, FixedStrings::left, FixedStrings::pickup, FixedStrings::pathTweenerStart, FixedStrings::pathTweenerEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSFixedStringCI: from unmapped/support/FreeFunction_549640.h, labelled there
#pragma once

#include "../../bscore/BSFixedString.h"
#include "FreeFunction_549640.h"

// The shared table of fixed strings.
class FixedStrings
{
public:
    ~FixedStrings();

    BSFixedString      npcRoot;                                 // 000
    BSFixedString      npc;                                     // 008
    BSFixedString      npcHead;                                 // 010
    BSFixedString      npcPelvis_Pelv;                          // 018
    BSFixedString      npcSpine;                                // 020
    BSFixedString      npcSpine1;                               // 028
    BSFixedString      npcSpine2;                               // 030
    BSFixedString      npcLFoot;                                // 038
    BSFixedString      npcRFoot;                                // 040
    BSFixedString      npcLCalf;                                // 048
    BSFixedString      npcRCalf;                                // 050
    BSFixedString      specialIdle_Cast;                        // 058
    BSFixedString      specialIdle_AreaEffect;                  // 060
    BSFixedString      attachSound;                             // 068
    BSFixedString      soundMarker;                             // 070
    BSFixedString      skinnedDecalNode;                        // 078
    BSFixedString      decalNode;                               // 080
    BSFixedString      modelSwapNode;                           // 088
    BSFixedString      open;                                    // 090
    BSFixedString      close;                                   // 098
    BSFixedString      dvpg;                                    // 0A0
    BSFixedString      prn;                                     // 0A8
    BSFixedString      weapon;                                  // 0B0
    BSFixedString      weaponSword;                             // 0B8
    BSFixedString      weaponDagger;                            // 0C0
    BSFixedString      weaponAxe;                               // 0C8
    BSFixedString      weaponMace;                              // 0D0
    BSFixedString      shield;                                  // 0D8
    BSFixedString      weaponBack;                              // 0E0
    BSFixedString      weaponBow;                               // 0E8
    BSFixedString      quiver;                                  // 0F0
    BSFixedString      editorMarker;                            // 0F8
    BSFixedString      editorMarker0;                           // 100
    BSFixedString      editorMarker1;                           // 108
    BSFixedString      editorMarker2;                           // 110
    BSFixedString      arrowQuiver;                             // 118
    BSFixedString      markerSource;                            // 120
    BSFixedString      markerTarget;                            // 128
    BSFixedString      attachLight;                             // 130
    BSFixedString      skin;                                    // 138
    BSFixedString      faceGenEars;                             // 140
    BSFixedString      unequip;                                 // 148
    BSFixedString      laserSight;                              // 150
    BSFixedString      aimSight;                                // 158
    BSFixedString      decal;                                   // 160
    BSFixedString      permanentDecal;                          // 168
    BSFixedString      grabLeft;                                // 170
    BSFixedString      grabRight;                               // 178
    BSFixedString      arrow0;                                  // 180
    BSFixedString      arrowBone;                               // 188
    BSFixedString      bsFaceGenNiNodeSkinned;                  // 190
    BSFixedString      entryPoint;                              // 198
    BSFixedString      npcLUpperArm;                            // 1A0
    BSFixedString      npcLForearm;                             // 1A8
    BSFixedString      npcRUpperArm;                            // 1B0
    BSFixedString      npcLookNode;                             // 1B8
    BSFixedString      npcTail1;                                // 1C0
    BSFixedString      npcTailHub;                              // 1C8
    BSFixedString      npcPelvis;                               // 1D0
    BSFixedString      talking;                                 // 1D8
    BSFixedString      camera1st;                               // 1E0
    BSFixedString      camera3rd;                               // 1E8
    BSFixedString      headMeshForExport_FaceGenAndMorphs_0;    // 1F0
    BSFixedString      pinnedLimb;                              // 1F8
    BSFixedString      backpack;                                // 200
    BSFixedString      projectileNode;                          // 208
    BSFixedString      blastRadiusNode;                         // 210
    BSFixedString      torchFire;                               // 218
    BSFixedString      lightOn;                                 // 220
    BSFixedString      npcCOM;                                  // 228
    BSFixedString      skinAttachment;                          // 230
    BSFixedString      npcNeck;                                 // 238
    BSFixedString      nifRound;                                // 240
    BSFixedString      scb;                                     // 248
    BSFixedString      upperBody;                               // 250
    BSFixedString      lightOff;                                // 258
    BSFixedString      npcHeadMagicNode;                        // 260
    BSFixedString      npcLMagicNode;                           // 268
    BSFixedString      npcRMagicNode;                           // 270
    BSFixedString      magicLeft;                               // 278
    BSFixedString      magicRight;                              // 280
    BSFixedString      magicOther;                              // 288
    BSFixedString      cameraControl;                           // 290
    BSFixedString      npcRoot1;                                // 298
    BSFixedString      saddleBone;                              // 2A0
    BSFixedString      perchFireNode;                           // 2A8
    BSFixedStringCI graphDeleting;                           // 2B0
    BSFixedStringCI isBlocking;                              // 2B8
    BSFixedStringCI isShouting;                              // 2C0
    BSFixedStringCI isPlayer;                                // 2C8
    BSFixedStringCI isnpc;                                   // 2D0
    BSFixedStringCI iIsPlayer;                               // 2D8
    BSFixedStringCI fScale;                                  // 2E0
    BSFixedStringCI femaleOffset;                            // 2E8
    BSFixedStringCI isFirstPerson;                           // 2F0
    BSFixedStringCI i1stPerson;                              // 2F8
    BSFixedStringCI fIsFirstPerson;                          // 300
    BSFixedStringCI bHumanoidFootIKEnable;                   // 308
    BSFixedStringCI iSyncIdleLocomotion;                     // 310
    BSFixedStringCI iSyncTurnState;                          // 318
    BSFixedStringCI isAttackReady;                           // 320
    BSFixedStringCI bVoiceReady;                             // 328
    BSFixedStringCI bMLh_Ready;                              // 330
    BSFixedStringCI bMRh_Ready;                              // 338
    BSFixedStringCI bEquipOK;                                // 340
    BSFixedStringCI hitFrame;                                // 348
    BSFixedStringCI isSprinting;                             // 350
    BSFixedStringCI iSyncSprintState;                        // 358
    BSFixedStringCI weapAdj;                                 // 360
    BSFixedStringCI weaponSpeedMult;                         // 368
    BSFixedStringCI leftWeaponSpeedMult;                     // 370
    BSFixedStringCI bowZoom;                                 // 378
    BSFixedStringCI bBowZoomed;                              // 380
    BSFixedStringCI iLeftHandType;                           // 388
    BSFixedStringCI iRightHandType;                          // 390
    BSFixedStringCI iLeftHandEquipped;                       // 398
    BSFixedStringCI iRightHandEquipped;                      // 3A0
    BSFixedStringCI bLeftHand;                               // 3A8
    BSFixedStringCI bRightHand;                              // 3B0
    BSFixedStringCI fIdleTimer;                              // 3B8
    BSFixedStringCI injured;                                 // 3C0
    BSFixedStringCI land;                                    // 3C8
    BSFixedStringCI bCrashLand;                              // 3D0
    BSFixedStringCI landTypeIndex;                           // 3D8
    BSFixedStringCI actorResponse;                           // 3E0
    BSFixedStringCI playerCharacterResponse;                 // 3E8
    BSFixedStringCI tailPitchCurrent;                        // 3F0
    BSFixedStringCI tailPitchMax;                            // 3F8
    BSFixedStringCI tailYawCurrent;                          // 400
    BSFixedStringCI tailYawMax;                              // 408
    BSFixedStringCI lookAtHeadingMaxAngle;                   // 410
    BSFixedStringCI english;                                 // 418
    BSFixedStringCI russian;                                 // 420
    BSFixedStringCI polish;                                  // 428
    BSFixedStringCI mLh_SpellFire_Event;                     // 430
    BSFixedStringCI mRh_SpellFire_Event;                     // 438
    BSFixedStringCI voice_SpellFire_Event;                   // 440
    BSFixedStringCI arrowRelease;                            // 448
    BSFixedStringCI endAnim;                                 // 450
    BSFixedStringCI stopEffect;                              // 458
    BSFixedStringCI tweenEntryDirection;                     // 460
    BSFixedStringCI tweenPosition;                           // 468
    BSFixedStringCI tweenRotation;                           // 470
    BSFixedStringCI hasTweenSpeed;                           // 478
    BSFixedStringCI tweenSpeed;                              // 480
    BSFixedStringCI bTweenUpdate;                            // 488
    BSFixedStringCI targetLocation;                          // 490
    BSFixedStringCI movementDirection;                       // 498
    BSFixedStringCI fCastStrength;                           // 4A0
    BSFixedStringCI staggerMagnitude;                        // 4A8
    BSFixedStringCI staggerDirection;                        // 4B0
    BSFixedStringCI isBusy;                                  // 4B8
    BSFixedStringCI imod;                                    // 4C0
    BSFixedStringCI rimod;                                   // 4C8
    BSFixedStringCI distToGoal;                              // 4D0
    BSFixedStringCI preHitFrame;                             // 4D8
    BSFixedStringCI weaponSwing;                             // 4E0
    BSFixedStringCI weaponLeftSwing;                         // 4E8
    BSFixedStringCI attackWinStart;                          // 4F0
    BSFixedStringCI attackWinEnd;                            // 4F8
    BSFixedStringCI velocityZ;                               // 500
    BSFixedStringCI speed;                                   // 508
    BSFixedStringCI turnDelta;                               // 510
    BSFixedStringCI direction;                               // 518
    BSFixedStringCI speedSampled;                            // 520
    BSFixedStringCI horseSpeedSampled;                       // 528
    BSFixedStringCI lookAtOutOfRange;                        // 530
    BSFixedStringCI aimHeadingMax;                           // 538
    BSFixedStringCI aimPitchMax;                             // 540
    BSFixedStringCI aimHeadingCurrent;                       // 548
    BSFixedStringCI aimPitchCurrent;                         // 550
    BSFixedStringCI iSyncForwardState;                       // 558
    BSFixedStringCI iSyncStrafeState;                        // 560
    BSFixedStringCI bAnimationDriven;                        // 568
    BSFixedStringCI bAllowRotation;                          // 570
    BSFixedStringCI bIsSynced;                               // 578
    BSFixedStringCI bSpeedSynced;                            // 580
    BSFixedStringCI bDisableInterp;                          // 588
    BSFixedStringCI iGetUpType;                              // 590
    BSFixedStringCI objectActivated;                         // 598
    BSFixedStringCI fFlameProjectileLength;                  // 5A0
    BSFixedStringCI pairedKillTarget;                        // 5A8
    BSFixedStringCI bAimActive;                              // 5B0
    BSFixedStringCI turnDynamic;                             // 5B8
    BSFixedStringCI bForceIdleStop;                          // 5C0
    BSFixedStringCI constraintOffset;                        // 5C8
    BSFixedStringCI left;                                    // 5D0
    BSFixedStringCI pickup;                                  // 5D8
    BSFixedStringCI pathTweenerStart;                        // 5E0
    BSFixedStringCI pathTweenerEnd;                          // 5E8
};
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");
