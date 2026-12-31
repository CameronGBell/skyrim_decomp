// Source exposure: mixed (the pinned image listing; community headers, CrashLogger names and the included combat declarations).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x872420 CombatBehaviorAcquireResource::Load
// CI hash: 0x872420 ?Load@CombatBehaviorAcquireResource@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none.
#include "CombatBehaviorAcquireResource_872420.h"

// Reads the name of the resource, the count and the flags, and the child thread when there was one.
void CombatBehaviorAcquireResource::Load(BGSLoadGameBuffer* a_buffer)
{
    BSFixedString name;
    a_buffer->ReadBSFixedString(name);
    a_buffer->LoadDataEndian(&count, sizeof(count), sizeof(count));
    a_buffer->LoadDataEndian(&flags, sizeof(flags), sizeof(flags));

    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    GetResource(thread->controller, name, resource);
    if (static_cast<std::uint8_t>(flags >> kHasRequestBit)) {
        request = new CombatBehaviorThread(thread->controller, thread);
        request->SetCurrentNode(thread->currentNode);
        CombatBehaviorThread::Load(a_buffer, request);
    }
}
