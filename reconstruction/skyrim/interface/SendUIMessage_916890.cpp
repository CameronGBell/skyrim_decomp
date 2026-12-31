// Source exposure: mixed (the pinned image listing; through SendUIMessage_98df90.h, Obj17a58d0.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x916890 Function916890
// CI hash: 0x916890 ?Function916890@@YAXPEAXPEBD@Z
// Adapted bodies: none
#include "SendUIMessage_916890.h"

// Queues an update message that carries a copy of the text, when a text is given.
// NOTE: original uses the new message data without a null test.
void Function916890(void*, const char* a_text)
{
    if (a_text) {
        BSUIMessageData* const data = static_cast<BSUIMessageData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->bsUIMessageData));
        data->fixedStr = Obj17a58d0::g_unk3256370;
        data->str = new BSString(a_text);
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->unk168, UI_MESSAGE_TYPE::kUpdate, data);
    }
}
