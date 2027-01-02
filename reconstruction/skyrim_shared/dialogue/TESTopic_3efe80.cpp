// Source exposure: mixed (the pinned image listing; community declarations; the Fallout 4 sibling; CrashLogger PDB names; run-time type information; merged headers, labelled there).
// Code origin: drafted from the pinned image listing and the shared draft of this function; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3efe80 TESTopic::InitSDM
#include "TESTopic_3efe80.h"

// Makes a game setting for the text of each dialogue subtype; its name is put together from the names of the type and the subtype.
void TESTopic::InitSDM()
{
    AutoMemContext context(kTopicMemoryContext);
    for (std::uint32_t i = 0; i < kDialogueSubtypeCount; ++i) {
        DialogueSubtypeInfo& subtype = g_dialogueSubtypeTable209ce50[i];

        BSString text;
        text.Format(g_topicSubtypeTextFormat18631f0, g_dialogueTypeTable209cdd0[subtype.eType].name, subtype.name);
        subtype.settingName = new BSFixedString(text.c_str());
        subtype.textSetting = new SettingT<GameSettingCollection>(subtype.settingName->c_str(), subtype.name);
    }
}
