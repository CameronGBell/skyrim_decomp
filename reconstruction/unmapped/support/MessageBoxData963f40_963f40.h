// Source exposure: mixed (the pinned image listing and community, sibling, 2013 map, RTTI and CrashLogger sources via BSTArray_5ac9f0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageBoxData963f40, MessageBase963f40, Callback963f40, CallbackPtr963f40, ButtonList963f40: GUESS(low) STANDIN; the base and fields follow MessageBoxData_5821b0.h
// body, buttons, callback, type, depth, cancelId, count, ptr, flag, a_body, a_buttons, a_callback, a_flag, a_type, a_depth, a_other: GUESS(low)
// BSString, BSTArray, BSTArrayHeapAllocator: from BSTArray_5ac9f0.h and its includes, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 and :427 via BSTArray_ce0a20.h
// BSTArray::Add, BSTArray::ConstructItems: SIBLING(fo4-private@1b765c70, author-permission); via BSTArray_ce0a20.h
#pragma once

#include "../../bscore/BSTArray_5ac9f0.h"
#include <intrin.h>

struct MessageBase963f40
{
    virtual ~MessageBase963f40();

    bool unk08 = false;
    bool unk09 = false;
};

struct Callback963f40
{
    virtual ~Callback963f40();

    long count;
};

struct CallbackPtr963f40
{
    // Give the message a reference to its callback.
    CallbackPtr963f40(const CallbackPtr963f40& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // Atomic retention of the shared callback.
            _InterlockedIncrement(&a_other.ptr->count);
        }
    }
    ~CallbackPtr963f40();

    Callback963f40* ptr;
};

using ButtonList963f40 = BSTArray<BSString, BSTArrayHeapAllocator>;

class MessageBoxData963f40 : public MessageBase963f40
{
public:
    MessageBoxData963f40(const BSString& a_body, const ButtonList963f40& a_buttons,
                        const CallbackPtr963f40& a_callback, bool a_flag, unsigned a_type, unsigned a_depth);
    ~MessageBoxData963f40() override;

    BSString body;  // 10
    ButtonList963f40 buttons;  // 20
    unsigned type;  // 38
    int cancelId;
    CallbackPtr963f40 callback;  // 40
    unsigned depth;
    bool flag;
    bool unk4D;
    bool unk4E;
    bool unk4F;
};
