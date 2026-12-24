// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: BSTArray::Add is adapted from the sibling, through reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e9f70 Function5e9f70
// CI hash: 0x5e9f70 ?Function5e9f70@@YAXAEAVHolder5e9f70@@PEAVObject5e9f70@@@Z
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h.
#include "FreeFunction_5e9f70.h"

// Sends a_sink to the receiver with no sender.
inline void SendSink5e9f70(Listener5e9f70* a_sink)
{
    Receiver5e9f70* const receiver = g_receiver5e9f70;
    const Message5e9f70 message(a_sink);
    receiver->Send(message, nullptr);
}

// Appends a_object to the holder's list, then sends the receiver a message that holds its base at +0x20, or null.
void Function5e9f70(Holder5e9f70& a_holder, Object5e9f70* a_object)
{
    a_holder.unk10.Add(a_object);
    SendSink5e9f70(a_object);
}
