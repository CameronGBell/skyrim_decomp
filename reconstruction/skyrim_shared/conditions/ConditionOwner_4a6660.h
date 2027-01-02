// Source exposure: mixed (the pinned image listing; community declarations; ConditionCheckParams_4a6660.h, labelled there).
// Code origin: original, from the pinned image listing; the adapted bodies are named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formType: from skyrim_shared/forms/TESForm_3f2180.h, labelled there
// TESTopicInfo, TESTopic, TESQuest, TESPackage, BGSScene: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with the members that the constructor reads. No merged header has all of them; skyrim_shared/actors/Actor_672e30.h has four, without TESQuest, and TESTopicInfo_3f2b00.h has three, beside a ConditionCheckParams of its own that clashes
// parentTopic, ownerQuest, parentQuest, startEventData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kInfo4a6660, kQuest4a6660, kScene4a6660: GUESS(low); after Info, Quest and Scene of the merged generated/crashlogger_pdb/types/FormType.h, whose enum clashes with the one of TESForm_3f2180.h
// GetCustomPackageData: GUESS(low); as in the merged skyrim/ai/CustomActorPackageData_7b8810.h. The merged TESPackage_4972b0.h gives it the type TESPackageData
// TESCustomPackageData, BGSPackageDataList, TESCustomPackageData::data: from skyrim/ai/TESCustomPackageData_49f2f0.h, labelled there
// ConditionOwner_4a6660, SetOwner, unk*, a_params, a_owner, package, packageData: GUESS(low)
// ConditionCheckParams: from ConditionCheckParams_4a6660.h, labelled there
// Adapted bodies: ConditionOwner_4a6660::SetOwner has the steps of unmapped/support/FreeFunction_4a6710.cpp (this project, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ConditionCheckParams_4a6660.h"
#include "skyrim/ai/TESCustomPackageData_49f2f0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

// Kinds of forms that the FormType of TESForm_3f2180.h does not name.
constexpr std::uint32_t kInfo4a6660 = 0x4C;
constexpr std::uint32_t kQuest4a6660 = 0x4D;
constexpr std::uint32_t kScene4a6660 = 0x7A;

class TESQuest : public TESForm
{
public:
    std::uint8_t         unk020[0x220];   // 020
    const BGSStoryEvent* startEventData;  // 240
};
static_assert(offsetof(TESQuest, startEventData) == 0x240, "TESQuest::startEventData offset");

class TESTopic : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    TESQuest*    ownerQuest;   // 40
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");

class TESTopicInfo : public TESForm
{
public:
    TESTopic* parentTopic;  // 20
};

class TESPackage : public TESForm
{
public:
    TESCustomPackageData* GetCustomPackageData() const;  // callee at 0x499c10

    std::uint8_t unk20[0x50];  // 20
    TESQuest*    ownerQuest;   // 70
};
static_assert(offsetof(TESPackage, ownerQuest) == 0x70, "TESPackage::ownerQuest offset");

class BGSScene : public TESForm
{
public:
    std::uint8_t unk20[0x78];  // 20
    TESQuest*    parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

// The step that fills in the quest. The function at 0x4a6710 is the same step on its own; its merged unit has views of its own.
struct ConditionOwner_4a6660
{
    // Finds the quest that the owner of the conditions belongs to, its start event and, for a package, the package's data.
    static void SetOwner(ConditionCheckParams& a_params, TESForm* a_owner)
    {
        if (!a_owner) {
            return;
        }
        // The kinds are told apart as plain numbers, because the enum has only one of the four.
        switch (static_cast<std::uint32_t>(a_owner->formType)) {
        case kInfo4a6660:
            a_params.quest = static_cast<TESTopicInfo*>(a_owner)->parentTopic->ownerQuest;
            break;
        case kQuest4a6660:
            a_params.quest = static_cast<TESQuest*>(a_owner);
            break;
        case static_cast<std::uint32_t>(FormType::Package): {
            TESPackage* const           package = static_cast<TESPackage*>(a_owner);
            TESCustomPackageData* const packageData = package->GetCustomPackageData();
            a_params.quest = package->ownerQuest;
            if (packageData) {
                a_params.packageDataList = &packageData->data;
            }
            break;
        }
        case kScene4a6660:
            a_params.quest = static_cast<BGSScene*>(a_owner)->parentQuest;
            break;
        }
        a_params.questStartEvent = a_params.quest ? a_params.quest->startEventData : nullptr;
    }
};
