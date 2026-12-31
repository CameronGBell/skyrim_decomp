// Source exposure: mixed (the pinned image listing and its RTTI; community declarations); NativeFunctionBase_a03c00.h, IVirtualMachine.h, FreeFunction_a45d70.h, FreeFunction_a45d80.h, FreeFunction_a45d90.h, FreeFunction_a5d6d0.h, FreeFunction_a5d6e0.h, FreeFunction_a5d730.h, ObjectReference_a45f90.h, PapyrusObjectReference_a446e0.h, FreeFunction_a44e20.h, Ownera4f440_a4f440.h, FreeFunction_a45810.h, FreeFunction_a45830.h, FreeFunction_a45850.h, FreeFunction_a45870.h, FreeFunction_a45ca0.h, FreeFunction_a49760.h, FreeFunction_a5d6a0.h, FreeFunction_a5d710.h, FreeFunction_a5d740.h, FreeFunction_a5d750.h, FreeFunction_a5d760.h, FreeFunction_a45bc0.h, FreeFunction_a46090.h, FreeFunction_a48140.h, FreeFunction_a45510.h, FreeFunction_a456f0.h, FreeFunction_a46020.h, FreeFunction_a46040.h, FreeFunction_a5d6b0.h, FreeFunction_a5d770.h, FreeFunction_a5d780.h: labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the registration is an original reconstruction from the pinned image listing, on the community declarations named in the header and the shared header of the script-command lists; the three getters in the header are adapted from the units named in the Adapted bodies line.
// 0xa4a610 RegisterObjectReferenceNatives
// CI hash: 0xa4a610 ?RegisterObjectReferenceNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: Functiona45d70, Functiona45d80 and Functiona45d90, in the header, from the sources named there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a4a610.h"

// Binds 121 native functions and lets 9 of them run from tasklets. Before that it keeps the handle policy of the script
// machine in the holder, which is built at its first use.
void RegisterObjectReferenceNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    NativeMemoryContext context(kNativeRegistrationContext);
    Holder_a4f440* holder = Holder_a4f440::GetSingleton();
    holder->handlePolicy = a_vm->GetObjectHandlePolicy1();
    a_vm->BindNativeMethod(new NativeFunction2<TESObjectREFR, bool, TESObjectREFR*, bool>(kActivateName_1b544b0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(PapyrusObjectReference::Activate), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, TESForm*>(kAddInventoryEventFilterName_1993538, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceAddInventoryEventFilter_a44740), a_vm));
    a_vm->SetCallableFromTasklets2(kObjectReferenceScriptName_19abc68, kAddInventoryEventFilterName_1993538, true);
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, TESObjectREFR*>(kTetherToHorseName_19af7b8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceTetherToHorse_a44940), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, bool, TESObjectREFR*>(kAddDependentAnimatedObjectReferenceName_19af7c8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceAddDependentAnimatedObjectReference_a44a70), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction3<TESObjectREFR, void, TESForm*, std::uint32_t, bool>(kAddItemName_184cb18, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceAddItem_a44bb0), a_vm));
    a_vm->SetCallableFromTasklets2(kObjectReferenceScriptName_19abc68, kAddItemName_184cb18, true);
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, bool>(kAddToMapName_184d1b0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceAddToMap_a44d40), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, bool>(kSetContainerAllowStolenItemsName_19af7f0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona44e20), a_vm));
    a_vm->SetCallableFromTasklets2(kObjectReferenceScriptName_19abc68, kSetContainerAllowStolenItemsName_19af7f0, true);
    a_vm->BindNativeMethod(new NativeLatentFunction4<TESObjectREFR, void, float, float, float, float>(kApplyHavokImpulseName_1850848, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceApplyHavokImpulse_a44e70), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, bool>(kBlockActivationName_19af810, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(PapyrusObjectReference::BlockActivation), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, std::uint32_t, std::uint32_t>(kCalculateEncounterLevelName_19af820, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceCalculateEncounterLevel_a450f0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kCanFastTravelToMarkerName_19af838, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceCanFastTravelToMarker_a45170), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, void>(kClearDestructionName_184fcb8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceClearDestruction_a451e0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<TESObjectREFR, void, Actor*, std::uint32_t>(kCreateDetectionEventName_184d458, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceCreateDetectionEvent_a451f0), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction1<TESObjectREFR, void, float>(kDamageObjectName_184ef58, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceDamageObject_a45250), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction0<TESObjectREFR, void>(kDeleteName_1b585e8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceDelete_a45360), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction1<TESObjectREFR, void, bool>(kDisableName_184cde0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona45510), a_vm));
    a_vm->SetCallableFromTasklets2(kObjectReferenceScriptName_19abc68, kDisableName_184cde0, true);
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, bool>(kDisableNoWaitName_19af850, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceDisableNoWait_a45540), a_vm));
    a_vm->SetCallableFromTasklets2(kObjectReferenceScriptName_19abc68, kDisableNoWaitName_19af850, true);
    a_vm->BindNativeMethod(new NativeLatentFunction2<TESObjectREFR, TESObjectREFR*, TESForm*, std::uint32_t>(kDropObjectName_19af860, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceDropObject_a45570), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction1<TESObjectREFR, void, bool>(kEnableName_184cdd8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona456f0), a_vm));
    a_vm->SetCallableFromTasklets2(kObjectReferenceScriptName_19abc68, kEnableName_184cdd8, true);
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, bool>(kEnableFastTravelName_184e640, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(PapyrusObjectReference::EnableFastTravel), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, bool>(kEnableNoWaitName_19af870, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceEnableNoWait_a457b0), a_vm));
    a_vm->SetCallableFromTasklets2(kObjectReferenceScriptName_19abc68, kEnableNoWaitName_19af870, true);
    a_vm->BindNativeMethod(new NativeLatentFunction0<TESObjectREFR, void>(kForceAddRagdollToWorldName_19af880, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceForceAddRagdollToWorld_a444e0), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction0<TESObjectREFR, void>(kForceRemoveRagdollFromWorldName_19af898, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceForceRemoveRagdollFromWorld_a445e0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, TESNPC*>(kGetActorOwnerName_19a7ba0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetActorOwner_a457e0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, std::uint32_t>(kGetAllItemsCountName_19af8b8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona45810), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetAngleXName_19af8d0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona45830), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetAngleYName_19af8e0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona45850), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetAngleZName_19af8f0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona45870), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, bool, const BSFixedString&>(kGetAnimationVariableBoolName_19af900, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetAnimationVariableBool_a45890), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, std::int32_t, const BSFixedString&>(kGetAnimationVariableIntName_19af920, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetAnimationVariableInt_a45960), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, float, const BSFixedString&>(kGetAnimationVariableFloatName_19af938, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetAnimationVariableFloat_a45a30), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, TESForm*>(kGetBaseObjectName_1993550, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetBaseObject_a45b00), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, std::int32_t>(kGetCurrentDestructionStageName_19af958, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetCurrentDestructionStage_a45b30), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, BGSLocation*>(kGetCurrentLocationName_19af978, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetCurrentLocation_a5d690), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, BGSScene*>(kGetCurrentSceneName_19af990, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d6a0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, float, TESObjectREFR*>(kGetDistanceName_184cb08, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetDistance_a45b40), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, BGSLocation*>(kGetEditorLocationName_19af9a0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d6b0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, TESFaction*>(kGetFactionOwnerName_19a7bb0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetFactionOwner_a45b90), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, float, TESObjectREFR*>(kGetHeadingAngleName_184d400, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona45bc0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetHeightName_19af9b8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetHeight_a45df0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, std::uint32_t, TESForm*>(kGetItemCountName_184cf10, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona45ca0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetItemHealthPercentName_18515a0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetItemHealthPercent_a5d6c0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, TESKey*>(kGetKeyName_19af9c4, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetKey_a45cc0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetLengthName_19af9d0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetLength_a45e40), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, TESObjectREFR*, BGSKeyword*>(kGetLinkedRefName_184ef48, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d6d0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, std::int32_t>(kGetLockLevelName_184d038, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetLockLevel_a45cf0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetMassName_19af9e0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetMass_a45d30), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, TESObjectREFR*, std::int32_t>(kGetNthLinkedRefName_19af9e8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetNthLinkedRef_a4a590), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, std::uint32_t>(kGetOpenStateName_184d868, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetOpenState_a45d60), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, TESObjectCELL*>(kGetParentCellName_19af9f8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d6e0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetPositionXName_19afa08, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona45d70), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetPositionYName_19afa18, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona45d80), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetPositionZName_19afa28, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona45d90), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetScaleName_184cd10, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetScale_a5d6f0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, std::uint32_t>(kGetTriggerObjectCountName_19afa38, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetTriggerObjectCount_a5d700), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, BGSVoiceType*>(kGetVoiceTypeName_19afa50, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d710), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, float>(kGetWidthName_19afa60, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetWidth_a45da0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, TESWorldSpace*>(kGetWorldSpaceName_19afa70, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceGetWorldSpace_a5d720), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, bool, BGSKeyword*>(kHasEffectKeywordName_19afa80, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d730), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, bool, const BSFixedString&>(kHasNodeName_19afa98, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceHasNode_a45e90), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, bool, BGSLocationRefType*>(kHasRefTypeName_1850558, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceHasRefType_a45f10), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, bool>(kIgnoreFriendlyHitsName_19afaa0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceIgnoreFriendlyHits_a45f60), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, void>(kInterruptCastName_18511c8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(papyrus::ObjectReference::InterruptCast), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kIs3DLoadedName_19afab8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceIs3DLoaded_a45ff0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, bool, TESObjectREFR*>(kIsActivateChildName_19afac8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona46020), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kIsActivationBlockedName_19afad8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona46040), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kIsContainerEmptyName_19afaf0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceIsContainerEmpty_a46060), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kIsDeletedName_19afb08, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d740), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kIsDisabledName_19afb18, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d750), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, bool, bool>(kIsFurnitureInUseName_19afb28, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona46090), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<TESObjectREFR, bool, std::uint32_t, bool>(kIsFurnitureMarkerInUseName_19afb40, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceIsFurnitureMarkerInUse_a461f0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kIsIgnoringFriendlyHitsName_19afb58, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d760), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kIsInDialogueWithPlayerName_184e300, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceIsInDialogueWithPlayer_a46240), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kIsLockBrokenName_19afb70, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceIsLockBroken_a462a0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kIsLockedName_19afb80, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceIsLocked_a462d0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, bool>(kIsMapMarkerVisibleName_19afb90, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceIsMapMarkerVisible_a46300), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<TESObjectREFR, void, float, float>(kKnockAreaEffectName_18511b0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona49760), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<TESObjectREFR, void, bool, bool>(kLockName_17e007c, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(PapyrusObjectReference::Lock), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction5<TESObjectREFR, void, TESObjectREFR*, float, float, float, bool>(kMoveToName_184d888, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceMoveTo_a46420), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction1<TESObjectREFR, void, TESObjectREFR*>(kMoveToInteractionLocationName_19afba8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceMoveToInteractionLocation_a46680), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction0<TESObjectREFR, void>(kMoveToMyEditorLocationName_19afbc8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceMoveToMyEditorLocation_a46950), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction2<TESObjectREFR, void, TESObjectREFR*, const BSFixedString&>(kMoveToNodeName_19afbe0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceMoveToNode_a46af0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction4<TESObjectREFR, TESObjectREFR*, TESForm*, std::uint32_t, bool, bool>(kPlaceAtMeName_184cdf8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferencePlaceAtMe_a46de0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction3<TESObjectREFR, Actor*, TESNPC*, std::uint32_t, BGSEncounterZone*>(kPlaceActorAtMeName_19afbf0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferencePlaceActorAtMe_a47180), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, bool, const BSFixedString&>(kPlayAnimationName_19afc00, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferencePlayAnimation_a47370), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction2<TESObjectREFR, bool, const BSFixedString&, const BSFixedString&>(kPlayAnimationAndWaitName_19afc10, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferencePlayAnimationAndWait_a473f0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction3<TESObjectREFR, bool, const BSFixedString&, bool, float>(kPlayGamebryoAnimationName_19afc28, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferencePlayGamebryoAnimation_a47580), a_vm));
    a_vm->BindNativeMethod(new NativeFunction8<TESObjectREFR, bool, BGSImpactDataSet*, const BSFixedString&, float, float, float, float, bool, bool>(kPlayImpactEffectName_18510e8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferencePlayImpactEffect_a477c0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction3<TESObjectREFR, bool, const BSFixedString&, TESObjectREFR*, const BSFixedString&>(kPlaySyncedAnimationSSName_19afc40, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferencePlaySyncedAnimationSS_a478c0), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction5<TESObjectREFR, bool, const BSFixedString&, const BSFixedString&, TESObjectREFR*, const BSFixedString&, const BSFixedString&>(kPlaySyncedAnimationAndWaitSSName_19afc58, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferencePlaySyncedAnimationAndWaitSS_a479f0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<TESObjectREFR, void, const BSFixedString&, const BSFixedString&>(kPlayTerrainEffectName_1849870, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferencePlayTerrainEffect_a47cb0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction11<TESObjectREFR, void, TESObjectREFR*, float, float, float, float, float, float, float, float, std::int32_t, float>(kProcessTrapHitName_19afc78, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceProcessTrapHit_a47e60), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<TESObjectREFR, void, Actor*, float>(kPushActorAwayName_184f350, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferencePushActorAway_a47fa0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, void>(kRemoveAllInventoryEventFiltersName_1993698, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceRemoveAllInventoryEventFilters_a48080), a_vm));
    a_vm->SetCallableFromTasklets2(kObjectReferenceScriptName_19abc68, kRemoveAllInventoryEventFiltersName_1993698, true);
    a_vm->BindNativeMethod(new NativeFunction3<TESObjectREFR, void, TESObjectREFR*, bool, bool>(kRemoveAllItemsName_184d9e0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceRemoveAllItems_a480d0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, TESObjectREFR*>(kRemoveAllStolenItemsName_19afc88, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona48140), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, bool, TESObjectREFR*>(kRemoveDependentAnimatedObjectReferenceName_19afca0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceRemoveDependentAnimatedObjectReference_a481a0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, TESForm*>(kRemoveInventoryEventFilterName_19936b8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceRemoveInventoryEventFilter_a482d0), a_vm));
    a_vm->SetCallableFromTasklets2(kObjectReferenceScriptName_19abc68, kRemoveInventoryEventFilterName_19936b8, true);
    a_vm->BindNativeMethod(new NativeLatentFunction4<TESObjectREFR, void, TESForm*, std::uint32_t, bool, TESObjectREFR*>(kRemoveItemName_184d170, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceRemoveItem_a48340), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction1<TESObjectREFR, void, TESObjectREFR*>(kResetName_197fb20, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceReset_a484c0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction3<TESObjectREFR, void, TESTopic*, Actor*, bool>(kSayName_184cf48, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSay_a485f0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, Actor*>(kSendStealAlarmName_1851118, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSendStealAlarm_a48990), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, Actor*>(kSetActorCauseName_19afcc8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetActorCause_a48a20), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, TESNPC*>(kSetActorOwnerName_19a7be0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetActorOwner_a48ab0), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction3<TESObjectREFR, void, float, float, float>(kSetAngleName_184cb68, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetAngle_a48ae0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<TESObjectREFR, void, const BSFixedString&, bool>(kSetAnimationVariableBoolName_19afcd8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetAnimationVariableBool_a48ce0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<TESObjectREFR, void, const BSFixedString&, std::int32_t>(kSetAnimationVariableIntName_19afcf8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetAnimationVariableInt_a48da0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction2<TESObjectREFR, void, const BSFixedString&, float>(kSetAnimationVariableFloatName_19afd10, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetAnimationVariableFloat_a48e60), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, bool>(kSetDestroyedName_184dc88, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d770), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction1<TESObjectREFR, void, float>(kSetScaleName_184eac8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetScale_a49be0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, TESFaction*>(kSetFactionOwnerName_19a7bf0, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetFactionOwner_a48f20), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, std::uint32_t>(kSetLockLevelName_19afd30, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(PapyrusObjectReference::SetLockLevel), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction2<TESObjectREFR, void, std::uint32_t, bool>(kSetMotionTypeName_19afd40, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetMotionType_a491d0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, bool>(kSetNoFavorAllowedName_19afd50, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(Functiona5d780), a_vm));
    a_vm->BindNativeMethod(new NativeFunction1<TESObjectREFR, void, bool>(kSetOpenName_19afd68, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetOpen_a493d0), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction3<TESObjectREFR, void, float, float, float>(kSetPositionName_19afd70, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSetPosition_a49470), a_vm));
    a_vm->BindNativeMethod(new NativeFunction8<TESObjectREFR, void, float, float, float, float, float, float, float, float>(kTranslateToName_19afd80, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceTranslateTo_a49780), a_vm));
    a_vm->BindNativeMethod(new NativeFunction9<TESObjectREFR, void, float, float, float, float, float, float, float, float, float>(kSplineTranslateToName_19afd90, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSplineTranslateTo_a49cf0), a_vm));
    a_vm->BindNativeMethod(new NativeFunction5<TESObjectREFR, void, TESObjectREFR*, const BSFixedString&, float, float, float>(kSplineTranslateToRefNodeName_19afda8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceSplineTranslateToRefNode_a4a050), a_vm));
    a_vm->BindNativeMethod(new NativeFunction0<TESObjectREFR, void>(kStopTranslationName_19afdc8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceStopTranslation_a4a3f0), a_vm));
    a_vm->BindNativeMethod(new NativeLatentFunction1<TESObjectREFR, bool, const BSFixedString&>(kWaitForAnimationEventName_19afdd8, kObjectReferenceScriptName_19abc68, reinterpret_cast<void*>(ObjectReferenceWaitForAnimationEvent_a49640), a_vm));
}
