// Source exposure: mixed (pinned image listing, sibling hint, community declarations).
// Code origin: existing sibling-adapted method plus original reconstruction of Function52d380.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiAVObject.h
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiAVObject.h
// TESWaterSystem::Function52c660, TESWaterSystem::unk98: GUESS(low); the name and the offset are hypotheses.
// TESWaterSystem, WaterSystemHolder, WaterSystemSub, g_waterSystem, ReleaseWaterTarget, Function52d380: GUESS(low)
#pragma once
#include <cstdint>
#include "../../gamebryo/nimain/NiAVObject.h"
class NiRTTI; class NiNode; class NiSwitchNode; class BSFadeNode; class BSMultiBoundNode; class BSGeometry; class NiTriStrips; class BSTriShape; class BSSegmentedTriShape; class BSSubIndexTriShape; class BSDynamicTriShape; class NiGeometry; class NiTriBasedGeom; class NiTriShape; class NiParticles; class BSLines; class bhkNiCollisionObject; class bhkBlendCollisionObject; class bhkAttachmentCollisionObject; class bhkRigidBody; class bhkLimitedHingeConstraint; class NiCloningProcess; class NiStream; class NiObjectGroup; class NiControllerManager; class NiUpdateData; class PerformOpFunc; class NiAlphaProperty; class BSFixedString; class NiCullingProcess; class NiAVObject; template<class T> class NiPointer;
struct WaterSystemSub { std::uint8_t unknown00[0x18]; void* target; };
struct WaterSystemHolder { std::uint8_t unknown00[0x28]; WaterSystemSub* sub; };
extern WaterSystemHolder* g_waterSystem;
void ReleaseWaterTarget(void* a_target);
class TESWaterSystem { public: void RemoveWater(NiAVObject*); void RemoveLODWater(NiAVObject*, NiNode*); static void Function52d380(); void Function52c660(void* a_value); private: std::uint8_t unknown00[0x98]; void* unk98; };
