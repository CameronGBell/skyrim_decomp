// Source exposure: mixed (the pinned image listing; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a03c00.h, IVirtualMachine.h, FreeFunction_a15550.h, FreeFunction_a13eb0.h, VPtrDispatch1.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine, BSFixedString, BSTSmartPointer, BindNativeMethod, SetCallableFromTasklets2: from bsscript/IVirtualMachine.h, labelled there
// Actor, BGSBaseAlias, TESObjectREFR, TESQuest, NativeFunction0, NativeFunction1, NativeFunction2, NativeMemoryContext, kNativeRegistrationContext: from unmapped/support/NativeFunctionBase_a03c00.h, labelled there
// Functiona15550, Functiona13eb0: from bsscript/FreeFunction_a15550.h and unmapped/support/FreeFunction_a13eb0.h, labelled there
// Data_1857574: from leaves/VPtrDispatch1.h, labelled there; it is the name of the script class
// RegisterAliasNatives, a_vm, context, kGetOwningQuestName_199a0a8, kRegisterForAnimationEventName_1993580, kRegisterForLOSName_19935a0, kRegisterForSingleLOSGainName_19935b0, kRegisterForSingleLOSLostName_19935d0, kRegisterForSingleUpdateName_19935f0, kRegisterForSingleUpdateGameTimeName_1993608, kRegisterForSleepName_1993628, kRegisterForTrackedStatsEventName_1993640, kRegisterForUpdateName_1993660, kRegisterForUpdateGameTimeName_1993678, kStartObjectProfilingName_19936d8, kStopObjectProfilingName_19936f0, kUnregisterForAnimationEventName_1993708, kUnregisterForLOSName_1993728, kUnregisterForSleepName_1993740, kUnregisterForTrackedStatsEventName_1993758, kUnregisterForUpdateName_1993778, kUnregisterForUpdateGameTimeName_1993790, AliasRegisterForAnimationEvent_a138e0, AliasRegisterForLOS_a139c0, AliasRegisterForSingleLOSGain_a13a50, AliasRegisterForSingleLOSLost_a13ae0, AliasRegisterForSingleUpdate_a13b70, AliasRegisterForSingleUpdateGameTime_a13bd0, AliasRegisterForSleep_a13c30, AliasRegisterForTrackedStatsEvent_a13c80, AliasRegisterForUpdate_a13cd0, AliasRegisterForUpdateGameTime_a13d30, AliasStartObjectProfiling_a13d90, AliasStopObjectProfiling_a13e20, AliasUnregisterForLOS_a13f90, AliasUnregisterForSleep_a14030, AliasUnregisterForTrackedStatsEvent_a14080, AliasUnregisterForUpdate_a140d0, AliasUnregisterForUpdateGameTime_a14120: GUESS(low); after the script class and function names the registration passes
#pragma once

#include "unmapped/support/NativeFunctionBase_a03c00.h"
#include "bsscript/IVirtualMachine.h"
#include "bsscript/FreeFunction_a15550.h"
#include "leaves/VPtrDispatch1.h"
#include "unmapped/support/FreeFunction_a13eb0.h"

// The names scripts know the functions of the class by.
extern const char kGetOwningQuestName_199a0a8[];
extern const char kRegisterForAnimationEventName_1993580[];
extern const char kRegisterForLOSName_19935a0[];
extern const char kRegisterForSingleLOSGainName_19935b0[];
extern const char kRegisterForSingleLOSLostName_19935d0[];
extern const char kRegisterForSingleUpdateName_19935f0[];
extern const char kRegisterForSingleUpdateGameTimeName_1993608[];
extern const char kRegisterForSleepName_1993628[];
extern const char kRegisterForTrackedStatsEventName_1993640[];
extern const char kRegisterForUpdateName_1993660[];
extern const char kRegisterForUpdateGameTimeName_1993678[];
extern const char kStartObjectProfilingName_19936d8[];
extern const char kStopObjectProfilingName_19936f0[];
extern const char kUnregisterForAnimationEventName_1993708[];
extern const char kUnregisterForLOSName_1993728[];
extern const char kUnregisterForSleepName_1993740[];
extern const char kUnregisterForTrackedStatsEventName_1993758[];
extern const char kUnregisterForUpdateName_1993778[];
extern const char kUnregisterForUpdateGameTimeName_1993790[];

// The other natives behind the script functions, declared only and without their parameters, because only their addresses
// are passed on. Those that have a unit of their own are members of a class there, whose address cannot be passed on.
void AliasRegisterForAnimationEvent_a138e0();
void AliasRegisterForLOS_a139c0();
void AliasRegisterForSingleLOSGain_a13a50();
void AliasRegisterForSingleLOSLost_a13ae0();
void AliasRegisterForSingleUpdate_a13b70();
void AliasRegisterForSingleUpdateGameTime_a13bd0();
void AliasRegisterForSleep_a13c30();
void AliasRegisterForTrackedStatsEvent_a13c80();
void AliasRegisterForUpdate_a13cd0();
void AliasRegisterForUpdateGameTime_a13d30();
void AliasStartObjectProfiling_a13d90();
void AliasStopObjectProfiling_a13e20();
void AliasUnregisterForLOS_a13f90();
void AliasUnregisterForSleep_a14030();
void AliasUnregisterForTrackedStatsEvent_a14080();
void AliasUnregisterForUpdate_a140d0();
void AliasUnregisterForUpdateGameTime_a14120();

// Gives the script machine the native functions of the alias script class.
void RegisterAliasNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa14190
