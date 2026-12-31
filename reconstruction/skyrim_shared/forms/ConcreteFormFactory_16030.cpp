// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original; one static object of each form factory type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// g_TESRegionFactory, g_TESObjectLANDFactory, g_TESObjectCELLFactory, g_TESWorldSpaceFactory, g_BGSCameraPathFactory, g_BGSDialogueBranchFactory, g_BGSSceneFactory, g_TESIdleFormFactory, g_TESTopicFactory, g_TESTopicInfoFactory, g_NavMeshFactory, g_BGSStoryManagerBranchNodeFactory, g_BGSStoryManagerQuestNodeFactory: GUESS(low); named after the class each factory creates
// 0x16030 g_TESRegionFactory (initialiser)
// CI hash: 0x16030 ??__Eg_TESRegionFactory@@YAXXZ
// 0x1a3d0 g_TESObjectLANDFactory (initialiser)
// CI hash: 0x1a3d0 ??__Eg_TESObjectLANDFactory@@YAXXZ
// 0x1abf0 g_TESObjectCELLFactory (initialiser)
// CI hash: 0x1abf0 ??__Eg_TESObjectCELLFactory@@YAXXZ
// 0x1c020 g_TESWorldSpaceFactory (initialiser)
// CI hash: 0x1c020 ??__Eg_TESWorldSpaceFactory@@YAXXZ
// 0x1c0b0 g_BGSCameraPathFactory (initialiser)
// CI hash: 0x1c0b0 ??__Eg_BGSCameraPathFactory@@YAXXZ
// 0x1eb20 g_BGSDialogueBranchFactory (initialiser)
// CI hash: 0x1eb20 ??__Eg_BGSDialogueBranchFactory@@YAXXZ
// 0x1f530 g_BGSSceneFactory (initialiser)
// CI hash: 0x1f530 ??__Eg_BGSSceneFactory@@YAXXZ
// 0x1faa0 g_TESIdleFormFactory (initialiser)
// CI hash: 0x1faa0 ??__Eg_TESIdleFormFactory@@YAXXZ
// 0x22150 g_TESTopicFactory (initialiser)
// CI hash: 0x22150 ??__Eg_TESTopicFactory@@YAXXZ
// 0x224c0 g_TESTopicInfoFactory (initialiser)
// CI hash: 0x224c0 ??__Eg_TESTopicInfoFactory@@YAXXZ
// 0x879e0 g_NavMeshFactory (initialiser)
// CI hash: 0x879e0 ??__Eg_NavMeshFactory@@YAXXZ
// 0x8f430 g_BGSStoryManagerBranchNodeFactory (initialiser)
// CI hash: 0x8f430 ??__Eg_BGSStoryManagerBranchNodeFactory@@YAXXZ
// 0x8f4a0 g_BGSStoryManagerQuestNodeFactory (initialiser)
// CI hash: 0x8f4a0 ??__Eg_BGSStoryManagerQuestNodeFactory@@YAXXZ
#include "ConcreteFormFactory_16030.h"

// Static factory objects whose dynamic initialisers register each form type and schedule teardown.
static ConcreteFormFactory<TESRegion, 58> g_TESRegionFactory;
static ConcreteFormFactory<TESObjectLAND, 72> g_TESObjectLANDFactory;
static ConcreteFormFactory<TESObjectCELL, 60> g_TESObjectCELLFactory;
static ConcreteFormFactory<TESWorldSpace, 71> g_TESWorldSpaceFactory;
static ConcreteFormFactory<BGSCameraPath, 97> g_BGSCameraPathFactory;
static ConcreteFormFactory<BGSDialogueBranch, 115> g_BGSDialogueBranchFactory;
static ConcreteFormFactory<BGSScene, 122> g_BGSSceneFactory;
static ConcreteFormFactory<TESIdleForm, 78> g_TESIdleFormFactory;
static ConcreteFormFactory<TESTopic, 75> g_TESTopicFactory;
static ConcreteFormFactory<TESTopicInfo, 76> g_TESTopicInfoFactory;
static ConcreteFormFactory<NavMesh, 73> g_NavMeshFactory;
static ConcreteFormFactory<BGSStoryManagerBranchNode, 112> g_BGSStoryManagerBranchNodeFactory;
static ConcreteFormFactory<BGSStoryManagerQuestNode, 113> g_BGSStoryManagerQuestNodeFactory;
