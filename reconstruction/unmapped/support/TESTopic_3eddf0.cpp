// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3eddf0 TESTopic::InitItemImpl
// Adapted bodies: none
#include "TESTopic_3eddf0.h"

// Resolves a dialogue topic's branch and owning quest forms and initializes its topic info entries.
void TESTopic::InitItemImpl()
{
    if (TestTopicBit(flags10, 3u)) {
        return;
    }

    SetTopicInitFlag(this, true);
    BuildTopicData(this);

    for (std::uint16_t i = 0u; i < infoCount50; ++i) {
        if (infos48[i]) {
            SetTopicInfoIndex(infos48[i], i);
        }
    }

    if (branch38) {
        std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(branch38));
        void* file = GetTopicFile(this, -1);
        AddTopicCompileIndex(&formID, file);
        TopicForm* form = LookupTopicForm(formID);
        if (form && form->formType1A == 0x73u) {
            branch38 = form;
        } else {
            branch38 = nullptr;
        }
    }

    if (quest40) {
        std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(quest40));
        void* file = GetTopicFile(this, -1);
        AddTopicCompileIndex(&formID, file);
        TopicForm* form = LookupTopicForm(formID);
        quest40 = (form && form->formType1A == 0x4Du) ? form : nullptr;
        if (quest40) {
            RegisterTopicQuest(quest40, this);
        }
    }

    for (std::uint16_t i = 0u; i < infoCount50; ++i) {
        TopicInfo* info = infos48[i];
        if (info) {
            info->parentTopic20 = this;
            info->vtable00->init98(info);
            SetTopicInfoIndex(info, i);
        }
    }
}
