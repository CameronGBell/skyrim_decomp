// Near miss: 82.76% | register-schedule
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x3efe80 TESTopic::Function3efe80
#include "include/3efe80/TESTopic_3efe80.h"

void TESTopic::Function3efe80()
{
    AutoMemContext context(kTopicMemoryContext);
    for (TopicSubtypeInfo& subtype : g_topicSubtypes) {
        BSString settingName;
        settingName.Function127190(g_topicSubtypeTextFormat, g_topicTypes[subtype.type].name, subtype.name);
        subtype.text = new BSFixedString(settingName.c_str());
        subtype.setting = new SettingT<GameSettingCollection>(subtype.text->c_str(), subtype.name);
    }
}
