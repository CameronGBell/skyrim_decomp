// Source exposure: mixed (the pinned image listing; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a03c00.h, IVirtualMachine.h, FreeFunction_a15550.h, FreeFunction_a13eb0.h, VPtrDispatch1.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa14190 RegisterAliasNatives
// CI hash: 0xa14190 ?RegisterAliasNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a14190.h"

// Binds 19 native functions and lets each of them run from tasklets.
void RegisterAliasNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    NativeMemoryContext context(kNativeRegistrationContext);
    a_vm->BindNativeMethod(new NativeFunction0<BGSBaseAlias, TESQuest*>(kGetOwningQuestName_199a0a8, Data_1857574, reinterpret_cast<void*>(Functiona15550), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kGetOwningQuestName_199a0a8, true);
    a_vm->BindNativeMethod(new NativeFunction2<BGSBaseAlias, bool, TESObjectREFR*, const BSFixedString&>(kRegisterForAnimationEventName_1993580, Data_1857574, reinterpret_cast<void*>(AliasRegisterForAnimationEvent_a138e0), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kRegisterForAnimationEventName_1993580, true);
    a_vm->BindNativeMethod(new NativeFunction2<BGSBaseAlias, void, Actor*, TESObjectREFR*>(kRegisterForLOSName_19935a0, Data_1857574, reinterpret_cast<void*>(AliasRegisterForLOS_a139c0), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kRegisterForLOSName_19935a0, true);
    a_vm->BindNativeMethod(new NativeFunction2<BGSBaseAlias, void, Actor*, TESObjectREFR*>(kRegisterForSingleLOSGainName_19935b0, Data_1857574, reinterpret_cast<void*>(AliasRegisterForSingleLOSGain_a13a50), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kRegisterForSingleLOSGainName_19935b0, true);
    a_vm->BindNativeMethod(new NativeFunction2<BGSBaseAlias, void, Actor*, TESObjectREFR*>(kRegisterForSingleLOSLostName_19935d0, Data_1857574, reinterpret_cast<void*>(AliasRegisterForSingleLOSLost_a13ae0), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kRegisterForSingleLOSLostName_19935d0, true);
    a_vm->BindNativeMethod(new NativeFunction1<BGSBaseAlias, void, float>(kRegisterForSingleUpdateName_19935f0, Data_1857574, reinterpret_cast<void*>(AliasRegisterForSingleUpdate_a13b70), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kRegisterForSingleUpdateName_19935f0, true);
    a_vm->BindNativeMethod(new NativeFunction1<BGSBaseAlias, void, float>(kRegisterForSingleUpdateGameTimeName_1993608, Data_1857574, reinterpret_cast<void*>(AliasRegisterForSingleUpdateGameTime_a13bd0), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kRegisterForSingleUpdateGameTimeName_1993608, true);
    a_vm->BindNativeMethod(new NativeFunction0<BGSBaseAlias, void>(kRegisterForSleepName_1993628, Data_1857574, reinterpret_cast<void*>(AliasRegisterForSleep_a13c30), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kRegisterForSleepName_1993628, true);
    a_vm->BindNativeMethod(new NativeFunction0<BGSBaseAlias, void>(kRegisterForTrackedStatsEventName_1993640, Data_1857574, reinterpret_cast<void*>(AliasRegisterForTrackedStatsEvent_a13c80), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kRegisterForTrackedStatsEventName_1993640, true);
    a_vm->BindNativeMethod(new NativeFunction1<BGSBaseAlias, void, float>(kRegisterForUpdateName_1993660, Data_1857574, reinterpret_cast<void*>(AliasRegisterForUpdate_a13cd0), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kRegisterForUpdateName_1993660, true);
    a_vm->BindNativeMethod(new NativeFunction1<BGSBaseAlias, void, float>(kRegisterForUpdateGameTimeName_1993678, Data_1857574, reinterpret_cast<void*>(AliasRegisterForUpdateGameTime_a13d30), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kRegisterForUpdateGameTimeName_1993678, true);
    a_vm->BindNativeMethod(new NativeFunction0<BGSBaseAlias, void>(kStartObjectProfilingName_19936d8, Data_1857574, reinterpret_cast<void*>(AliasStartObjectProfiling_a13d90), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kStartObjectProfilingName_19936d8, true);
    a_vm->BindNativeMethod(new NativeFunction0<BGSBaseAlias, void>(kStopObjectProfilingName_19936f0, Data_1857574, reinterpret_cast<void*>(AliasStopObjectProfiling_a13e20), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kStopObjectProfilingName_19936f0, true);
    a_vm->BindNativeMethod(new NativeFunction2<BGSBaseAlias, void, TESObjectREFR*, const BSFixedString&>(kUnregisterForAnimationEventName_1993708, Data_1857574, reinterpret_cast<void*>(Functiona13eb0), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kUnregisterForAnimationEventName_1993708, true);
    a_vm->BindNativeMethod(new NativeFunction2<BGSBaseAlias, void, Actor*, TESObjectREFR*>(kUnregisterForLOSName_1993728, Data_1857574, reinterpret_cast<void*>(AliasUnregisterForLOS_a13f90), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kUnregisterForLOSName_1993728, true);
    a_vm->BindNativeMethod(new NativeFunction0<BGSBaseAlias, void>(kUnregisterForSleepName_1993740, Data_1857574, reinterpret_cast<void*>(AliasUnregisterForSleep_a14030), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kUnregisterForSleepName_1993740, true);
    a_vm->BindNativeMethod(new NativeFunction0<BGSBaseAlias, void>(kUnregisterForTrackedStatsEventName_1993758, Data_1857574, reinterpret_cast<void*>(AliasUnregisterForTrackedStatsEvent_a14080), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kUnregisterForTrackedStatsEventName_1993758, true);
    a_vm->BindNativeMethod(new NativeFunction0<BGSBaseAlias, void>(kUnregisterForUpdateName_1993778, Data_1857574, reinterpret_cast<void*>(AliasUnregisterForUpdate_a140d0), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kUnregisterForUpdateName_1993778, true);
    a_vm->BindNativeMethod(new NativeFunction0<BGSBaseAlias, void>(kUnregisterForUpdateGameTimeName_1993790, Data_1857574, reinterpret_cast<void*>(AliasUnregisterForUpdateGameTime_a14120), a_vm));
    a_vm->SetCallableFromTasklets2(Data_1857574, kUnregisterForUpdateGameTimeName_1993790, true);
}
