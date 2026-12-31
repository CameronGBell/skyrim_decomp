// Source exposure: mixed (community declarations and CrashLogger PDB names, through merged headers of this folder; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdeab40 MessageQueue_deab40::Add
// CI hash: 0xdeab40 ?Add@MessageQueue_deab40@@QEAAXII_K@Z
// Adapted bodies: none
#include "MessageQueue_deab40.h"

constexpr std::uint32_t kLeadingCode = 0x16;    // guess: what has to stand in front of the codes below
constexpr std::uint32_t kFirstLedCode = 0x17;
constexpr std::uint32_t kLastLedCode = 0x3C;

// Appends a message under the lock. When the queue is empty and the message is of kind 1 with a code from 0x17 to 0x3C,
// a message of kind 1 with code 0x16 is appended first.
void MessageQueue_deab40::Add(std::uint32_t a_type, std::uint32_t a_code, std::uint64_t a_value)
{
    GLock::Locker locker(&lock);
    if (a_type == 1 && a_code >= kFirstLedCode && a_code <= kLastLedCode && messages.size == 0) {
        Add(1, kLeadingCode, a_value);
    }
    GObjectdeb590* const message = new (this) GObjectdeb590();
    message->value = a_value;
    message->key = (static_cast<std::uint64_t>(a_type) << 32) + a_code;
    message->id = ++lastId;
    messages.PushBack(message);
    message->Release();
}
