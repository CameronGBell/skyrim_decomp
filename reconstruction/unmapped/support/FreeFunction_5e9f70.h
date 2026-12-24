// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: BSTArray::Add is adapted from the sibling, through reconstruction/bscore/BSTArray_3aa130.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function5e9f70, Object5e9f70, Listener5e9f70, Message5e9f70, Receiver5e9f70, Holder5e9f70, List5e9f70, g_receiver5e9f70, Slot00, Send, sink, value, unk00, a_holder, a_object, message, a_message, a_sender, a_sink, SendSink5e9f70, receiver, ObjectHead5e9f70, unk10: GUESS(low) STANDIN
// Add: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"
#include "SmallArrayStorage5e9f70.h"

// The base at +0x20 of the appended object; only its address is handed on.
class Listener5e9f70
{
};

// The part of the appended object in front of that base.
class ObjectHead5e9f70
{
public:
    std::uint8_t unk00[0x20];  // 00
};

// The appended object.
class Object5e9f70 : public ObjectHead5e9f70, public Listener5e9f70
{
};

// What is sent after the append.
struct Message5e9f70
{
    // Names the sink; the value starts at zero.
    explicit Message5e9f70(Listener5e9f70* a_sink) :
        sink(a_sink),
        value(0)
    {
    }

    Listener5e9f70* sink;   // 00
    std::uint32_t   value;  // 08
};

// The object that takes the message.
class Receiver5e9f70
{
public:
    virtual void Slot00();
    virtual void Send(const Message5e9f70& a_message, void* a_sender);  // 01
};

extern Receiver5e9f70* g_receiver5e9f70;  // external: 0x31a57a0

// A small array of object pointers with inline room for two.
typedef BSTArray<Object5e9f70*, SmallArrayStorage5e9f70<2 * sizeof(Object5e9f70*)>> List5e9f70;

// The object that owns the list.
class Holder5e9f70
{
public:
    std::uint8_t unk00[0x10];  // 00
    List5e9f70   unk10;        // 10
};

void Function5e9f70(Holder5e9f70& a_holder, Object5e9f70* a_object);  // compared: 0x5e9f70
