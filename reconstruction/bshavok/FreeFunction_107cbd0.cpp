// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; the included hkpCollidable_109bec0.h, FreeFunction_107ca60.h and FreeFunction_107cb70.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing, except Function107ca60, repeated from the merged unit bshavok/FreeFunction_107ca60.cpp; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x107cbd0 Function107cbd0
// CI hash: 0x107cbd0 ?Function107cbd0@@YAXPEAVbhkCollisionFilter@@@Z
// Adapted bodies: Function107ca60, the body of 0x107ca60 from the merged bshavok/FreeFunction_107ca60.cpp (CC0-1.0); no other
// Labels: in the header beside this file
// 3, 4, 2: OBSERVED; the collision groups of three layers
#include "FreeFunction_107cbd0.h"

// Fills the collision tables of a new filter: first no two parts of a biped collide and all layers do, then the pairs that differ.
// NOTE: the original names a few pairs twice, some of them once from each side; the second call changes nothing.
void Function107cbd0(bhkCollisionFilter* a_filter)
{
    FillTable(a_filter->bipedBitfields, 0);
    FillTable(a_filter->layerBitfields, 0xFF);
    FillTable(a_filter->layerCollisionGroups, 0);

    Function107ca60(a_filter, kPartHead, kPartLForearm, true);
    Function107ca60(a_filter, kPartHead, kPartRForearm, true);
    Function107ca60(a_filter, kPartHead, kPartLHand, true);
    Function107ca60(a_filter, kPartHead, kPartRHand, true);
    Function107ca60(a_filter, kPartHead, kPartTail, true);

    Function107ca60(a_filter, kPartBody, kPartLForearm, true);
    Function107ca60(a_filter, kPartBody, kPartRForearm, true);
    Function107ca60(a_filter, kPartBody, kPartLHand, true);
    Function107ca60(a_filter, kPartBody, kPartRHand, true);

    Function107ca60(a_filter, kPartSpine1, kPartLForearm, true);
    Function107ca60(a_filter, kPartSpine1, kPartRForearm, true);
    Function107ca60(a_filter, kPartSpine1, kPartLHand, true);
    Function107ca60(a_filter, kPartSpine1, kPartRHand, true);

    Function107ca60(a_filter, kPartSpine2, kPartLForearm, true);
    Function107ca60(a_filter, kPartSpine2, kPartRForearm, true);
    Function107ca60(a_filter, kPartSpine2, kPartLHand, true);
    Function107ca60(a_filter, kPartSpine2, kPartRHand, true);
    Function107ca60(a_filter, kPartSpine2, kPartTail, true);

    Function107ca60(a_filter, kPartLUpperArm, kPartRForearm, true);
    Function107ca60(a_filter, kPartLUpperArm, kPartRHand, true);

    Function107ca60(a_filter, kPartLForearm, kPartRForearm, true);
    Function107ca60(a_filter, kPartLForearm, kPartRHand, true);
    Function107ca60(a_filter, kPartLForearm, kPartTail, true);
    Function107ca60(a_filter, kPartLForearm, kPartLThigh, true);
    Function107ca60(a_filter, kPartLForearm, kPartRThigh, true);

    Function107ca60(a_filter, kPartLHand, kPartRHand, true);
    Function107ca60(a_filter, kPartLHand, kPartLThigh, true);
    Function107ca60(a_filter, kPartLHand, kPartRThigh, true);
    Function107ca60(a_filter, kPartLHand, kPartLCalf, true);
    Function107ca60(a_filter, kPartLHand, kPartRCalf, true);
    Function107ca60(a_filter, kPartLHand, kPartLFoot, true);
    Function107ca60(a_filter, kPartLHand, kPartRFoot, true);

    Function107ca60(a_filter, kPartShield, kPartRHand, true);
    Function107ca60(a_filter, kPartShield, kPartLThigh, true);
    Function107ca60(a_filter, kPartShield, kPartRThigh, true);
    Function107ca60(a_filter, kPartShield, kPartLCalf, true);
    Function107ca60(a_filter, kPartShield, kPartRCalf, true);
    Function107ca60(a_filter, kPartShield, kPartLFoot, true);
    Function107ca60(a_filter, kPartShield, kPartRFoot, true);

    Function107ca60(a_filter, kPartLThigh, kPartRThigh, true);
    Function107ca60(a_filter, kPartLCalf, kPartRCalf, true);
    Function107ca60(a_filter, kPartLCalf, kPartRThigh, true);
    Function107ca60(a_filter, kPartLFoot, kPartRThigh, true);
    Function107ca60(a_filter, kPartLFoot, kPartRCalf, true);
    Function107ca60(a_filter, kPartRUpperArm, kPartLForearm, true);
    Function107ca60(a_filter, kPartRUpperArm, kPartLHand, true);

    Function107ca60(a_filter, kPartRForearm, kPartLForearm, true);
    Function107ca60(a_filter, kPartRForearm, kPartLHand, true);
    Function107ca60(a_filter, kPartRForearm, kPartTail, true);
    Function107ca60(a_filter, kPartRForearm, kPartRThigh, true);
    Function107ca60(a_filter, kPartRForearm, kPartLThigh, true);

    Function107ca60(a_filter, kPartRHand, kPartLThigh, true);
    Function107ca60(a_filter, kPartRHand, kPartRThigh, true);
    Function107ca60(a_filter, kPartRHand, kPartLCalf, true);
    Function107ca60(a_filter, kPartRHand, kPartRCalf, true);
    Function107ca60(a_filter, kPartRHand, kPartLFoot, true);
    Function107ca60(a_filter, kPartRHand, kPartRFoot, true);

    Function107ca60(a_filter, kPartRCalf, kPartLThigh, true);
    Function107ca60(a_filter, kPartRFoot, kPartLThigh, true);
    Function107ca60(a_filter, kPartRFoot, kPartLCalf, true);

    Function107ca60(a_filter, kPartWing, kPartLHand, true);
    Function107ca60(a_filter, kPartWing, kPartLUpperArm, true);
    Function107ca60(a_filter, kPartWing, kPartLForearm, true);
    Function107ca60(a_filter, kPartWing, kPartRHand, true);
    Function107ca60(a_filter, kPartWing, kPartRUpperArm, true);
    Function107ca60(a_filter, kPartWing, kPartRForearm, true);
    Function107ca60(a_filter, kPartWing, kPartHead, true);
    Function107ca60(a_filter, kPartWing, kPartSpine2, true);
    Function107ca60(a_filter, kPartWing, kPartSpine1, true);
    Function107ca60(a_filter, kPartWing, kPartBody, true);
    Function107ca60(a_filter, kPartWing, kPartLThigh, true);
    Function107ca60(a_filter, kPartWing, kPartLCalf, true);
    Function107ca60(a_filter, kPartWing, kPartLFoot, true);
    Function107ca60(a_filter, kPartWing, kPartRThigh, true);
    Function107ca60(a_filter, kPartWing, kPartRCalf, true);
    Function107ca60(a_filter, kPartWing, kPartRFoot, true);
    Function107ca60(a_filter, kPartWing, kPartShield, true);
    Function107ca60(a_filter, kPartWing, kPartWeapon, true);
    Function107ca60(a_filter, kPartWing, kPartPonyTail, true);
    Function107ca60(a_filter, kPartWing, kPartTail, true);

    Function107ca60(a_filter, kPartChain, kPartSpine2, true);
    Function107ca60(a_filter, kPartChain, kPartSpine1, true);
    Function107ca60(a_filter, kPartChain, kPartLThigh, true);
    Function107ca60(a_filter, kPartChain, kPartLCalf, true);
    Function107ca60(a_filter, kPartChain, kPartLFoot, true);
    Function107ca60(a_filter, kPartChain, kPartRThigh, true);
    Function107ca60(a_filter, kPartChain, kPartRCalf, true);
    Function107ca60(a_filter, kPartChain, kPartRFoot, true);
    Function107ca60(a_filter, kPartChain, kPartBody, true);

    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerPortal, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerCharController, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerCameraSphere, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerItemPicker, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerDroppingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisSmall, kLayerWater, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisLarge, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisLarge, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisLarge, kLayerPortal, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisLarge, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisLarge, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDebrisLarge, kLayerBiped, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerAnimStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerTrees, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerTerrain, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerAcousticSpace, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerCharController, true);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerCameraSphere, true);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerUnused0, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerUnused1, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerSpellExplosion, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAcousticSpace, kLayerCamera, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerCharController, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCharController, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCharController, kLayerWater, true);
    SetLayerPairCollisionEnabled(a_filter, kLayerCharController, kLayerUnidentified, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerAnimStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerTrees, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerTerrain, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerPortal, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerCharController, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerUnused0, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerUnused1, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPortal, kLayerSpellExplosion, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerBiped, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerBiped, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerBiped, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerBiped, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerBiped, kLayerProps, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerAnimStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerTrees, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerTerrain, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerCharController, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerUnused0, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerUnused1, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerNonCollidable, kLayerSpellExplosion, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerAnimStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerTrees, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerWater, true);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerTerrain, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerCameraSphere, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerCharController, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerUnused0, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerUnused1, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCameraSphere, kLayerSpellExplosion, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerCamera, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCamera, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCamera, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCamera, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCamera, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCamera, kLayerProjectile, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerItemPicker, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerItemPicker, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerItemPicker, kLayerWater, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerLOS, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerLOS, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerLOS, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerLOS, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerLOS, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerLOS, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerLOS, kLayerCharController, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerCharController, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerSpellExplosion, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerItemPicker, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerPathingPick, kLayerLOS, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerTrees, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerTerrain, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerSpellExplosion, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerItemPicker, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerLOS, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerCollisionBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerTerrain, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerCameraSphere, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerSpellExplosion, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerItemPicker, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerLOS, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerItemPicker, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerUnused0, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerUnused1, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpellExplosion, kLayerSpellExplosion, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerProjectile, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectile, kLayerSpellExplosion, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectile, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectile, kLayerTransparent, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerConeProjectile, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerConeProjectile, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerConeProjectile, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerConeProjectile, kLayerStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerConeProjectile, kLayerAnimStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerConeProjectile, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerConeProjectile, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerConeProjectile, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerConeProjectile, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerConeProjectile, kLayerCameraSphere, false);

    Function107cb70(a_filter, kLayerClutterLarge, (1ULL << kLayerProjectile) | (1ULL << kLayerConeProjectile));
    Function107cb70(a_filter, kLayerBipedNoCC,
        (1ULL << kLayerClutter) | (1ULL << kLayerWeapon) | (1ULL << kLayerProjectile) |
            (1ULL << kLayerSpell) | (1ULL << kLayerProps) | (1ULL << kLayerCharController) |
            (1ULL << kLayerConeProjectile));

    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerAnimStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerTrees, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerTerrain, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerActorZone, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerCollisionBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerDroppingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerItemPicker, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrigger, kLayerSpellExplosion, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerUnidentified, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerStatic, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTrees, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProps, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerWater, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerTerrain, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCloudTrap, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGround, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerInvisibleWall, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerStairHelper, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerAvoidBox, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerCollisionBox, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDoorDetection, kLayerWater, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerAnimStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerTrees, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerTerrain, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerPortal, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerDebrisSmall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerDebrisLarge, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerActorZone, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerProjectileZone, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerShellCasting, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerCollisionBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerCameraSphere, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerItemPicker, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerSpellExplosion, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerActorZone, kLayerDroppingPick, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerAnimStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerTrees, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerTerrain, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerPortal, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerDebrisSmall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerDebrisLarge, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerActorZone, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerProjectileZone, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerShellCasting, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerCharController, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerCollisionBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerCameraSphere, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerItemPicker, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerSpellExplosion, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerProjectileZone, kLayerDroppingPick, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerAnimStatic, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerTrees, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerProps, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerTerrain, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerGround, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerPortal, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerDebrisSmall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerDebrisLarge, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerAcousticSpace, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerActorZone, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerProjectileZone, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerGasTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerShellCasting, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerCollisionBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerCameraSphere, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerItemPicker, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerGasTrap, kLayerDroppingPick, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerTransparentSmallAnim, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerBiped, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerTrigger, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerNonCollidable, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerPortal, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerCharController, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerItemPicker, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerDroppingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerShellCasting, kLayerWater, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerSpell, kLayerSpell, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpell, kLayerCloudTrap, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpell, kLayerTransparent, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpell, kLayerTransparentWall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerSpell, kLayerTransparentSmallAnim, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerDroppingPick, kLayerClutter, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDroppingPick, kLayerProjectile, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDroppingPick, kLayerWeapon, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDroppingPick, kLayerWater, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDroppingPick, kLayerDeadBip, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDroppingPick, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDroppingPick, kLayerPathingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDroppingPick, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDroppingPick, kLayerSpellExplosion, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerDroppingPick, kLayerLOS, false);

    SetLayerPairCollisionEnabled(a_filter, kLayerInvisibleWall, kLayerDebrisSmall, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerInvisibleWall, kLayerShellCasting, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerInvisibleWall, kLayerAvoidBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerInvisibleWall, kLayerCollisionBox, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerInvisibleWall, kLayerCameraSphere, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerInvisibleWall, kLayerCamera, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerInvisibleWall, kLayerLOS, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerInvisibleWall, kLayerDroppingPick, false);
    SetLayerPairCollisionEnabled(a_filter, kLayerInvisibleWall, kLayerWeapon, false);

    Function107cb70(a_filter, kLayerDoorDetection, (1ULL << kLayerAnimStatic) | (1ULL << kLayerTransparentSmallAnim));
    Function107cb70(a_filter, kLayerStairHelper, 1ULL << kLayerCharController);

    a_filter->layerCollisionGroups[kLayerTerrain] = 3;
    a_filter->layerCollisionGroups[kLayerTrees] = 4;
    a_filter->layerCollisionGroups[kLayerWater] = 2;
}
