// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; Fallout 4 sibling resemblance reported automatically, body not consulted).
// Code origin: original; registration constructor and factory declarations follow CommonLibSSE-NG and Unit1e2de0.h.
// Adapted bodies: none. ConcreteFormFactory::ConcreteFormFactory resembles momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_7_o2.cpp:85 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_7_o2.cpp:85 resembles ConcreteFormFactory::ConcreteFormFactory (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteFormFactory, TESRegion, TESObjectLAND, TESObjectCELL, TESWorldSpace, BGSCameraPath, BGSDialogueBranch, BGSScene, TESIdleForm, TESTopic, TESTopicInfo, NavMesh, BGSStoryManagerBranchNode, BGSStoryManagerQuestNode: EXE_RTTI
// CreateImpl, GetFormName, GetFormType, _name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType: GUESS(low)
#pragma once

#include "IFormFactory.h"
#include "../../unmapped/support/Unit1e2de0.h"

class TESRegion;
class TESObjectLAND;
class TESObjectCELL;
class TESWorldSpace;
class BGSCameraPath;
class BGSDialogueBranch;
class BGSScene;
class TESIdleForm;
class TESTopic;
class TESTopicInfo;
class NavMesh;
class BGSStoryManagerBranchNode;
class BGSStoryManagerQuestNode;

template <class T, unsigned char FormType>
class ConcreteFormFactory : public IFormFactory
{
public:
    // Registers the factory under its form type during static construction.
    ConcreteFormFactory() { Unit1e2de0::RegisterFactory1e2de0(FormType, this); }
    ~ConcreteFormFactory() override;
    TESForm* CreateImpl() override;
    const char* GetFormName() const override;
    unsigned char GetFormType() const override;

protected:
    const char* _name;
};
