// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9354b0 QueueHUDSetPct
// CI hash: 0x9354b0 ?QueueHUDSetPct@@YAXXZ
// Adapted bodies: none; AutoMemContext comes from the shared header, which carries its own credit
#include "FreeFunction_9354b0.h"

#include "bscore/AutoMemContext.h"

namespace
{
// The allocation context interface messages are made under.
constexpr std::uint32_t kMessageMemoryContext = 0x46;
}

// Queues a kSetPct update for the HUD menu; queues nothing when no payload could be made.
void QueueHUDSetPct()
{
    AutoMemContext context(kMessageMemoryContext);
    HUDData* message = static_cast<HUDData*>(MessageQueue()->CreateUIMessageData(MenuNames()->hudData));
    if (message) {
        message->kind = HUDMessageType::kSetPct;
        MessageQueue()->AddMessage(MenuNames()->hudMenu, UI_MESSAGE_TYPE::kUpdate, message);
    }
}
