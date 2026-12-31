// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community declarations, FO4 PDB names and sibling code through UIMessageQueue.h and AutoMemContext.h, community declarations and sibling names through ContentCallback_573950.h).
// Code origin: reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9364b0 ShowQuestMessage
// CI hash: 0x9364b0 ?ShowQuestMessage@@YAXIPEBDPEAUQuest9364b0@@PEBUOptions9364b0@@@Z
// Adapted bodies: AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0).
#include "FreeFunction_9364b0.h"

// Send a quest notification to the HUD, expanding the quest text and optionally adding a prefix.
void ShowQuestMessage(unsigned type, const char* text, Quest9364b0* quest, const Options9364b0* options)
{
    AutoMemContext context(kMessageMemoryContext);
    if (!text || !*text || type < 14 || type > 20) {
        return;
    }
    auto* message = static_cast<Message9364b0*>(g_uiMessageQueue21a05c0->CreateUIMessageData(g_interfaceStrings21a05c8->hudData));
    if (message) {
        message->text.Assign(text, 0);
        message->quest = quest;
        message->type = type;
        if (quest) {
            message->text.Expand(quest, quest->id);
        }
        if (options && (options->flags & 1)) {
            ResultText_573950 prefix(g_prefix9364b0);
            prefix.Append(g_separator9364b0);
            prefix.Append(message->text.c_str());
            message->text.Assign(prefix.c_str(), 0);
        }
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->hudMenu, UI_MESSAGE_TYPE::kUpdate, message);
    }
}
