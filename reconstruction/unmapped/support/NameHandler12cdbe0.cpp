// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12cdbe0 NameHandler12cdbe0::Complete
// CI hash: 0x12cdbe0 ?Complete@NameHandler12cdbe0@@QEAAXIV?$shared_ptr@UReply12cdbe0@@@std@@@Z
// Adapted bodies: BSString text access via bscore/BSString_10d710.h (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h, MIT).
#include "NameHandler12cdbe0.h"

// Use the built-in names if the response failed or could not be read.
void NameHandler12cdbe0::Complete(unsigned a_status, std::shared_ptr<Reply12cdbe0> a_reply)
{
    bool success = a_status == 0;
    if (success) {
        success = owner->Load(a_reply.get());
    }
    if (!success) {
        for (std::intptr_t i = 0; i < kNameCount; ++i) {
            const auto& entry = g_names12cdbe0[i];
            owner->Add(entry.name.c_str(), entry.description.c_str());
        }
        owner->Finish();
    }
}
