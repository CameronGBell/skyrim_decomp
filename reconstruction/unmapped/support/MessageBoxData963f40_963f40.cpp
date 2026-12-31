// Source exposure: mixed (the pinned image listing and community, sibling, 2013 map, RTTI and CrashLogger sources via BSTArray_5ac9f0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x963f40 MessageBoxData963f40::MessageBoxData963f40
// CI hash: 0x963f40 ??0MessageBoxData963f40@@QEAA@AEBVBSString@@AEBV?$BSTArray@VBSString@@VBSTArrayHeapAllocator@@@@AEBUCallbackPtr963f40@@_NII@Z
// Adapted bodies: included array and string copies as credited in BSTArray_ce0a20.h and BSString_10d710.h.
#include "MessageBoxData963f40_963f40.h"

// Copy the message text and button labels and retain the response callback.
MessageBoxData963f40::MessageBoxData963f40(const BSString& a_body, const ButtonList963f40& a_buttons,
                                         const CallbackPtr963f40& a_callback, bool a_flag, unsigned a_type, unsigned a_depth) :
    body(a_body),
    buttons(a_buttons),
    type(a_type),
    cancelId(-1),
    callback(a_callback),
    depth(a_depth),
    flag(a_flag),
    unk4D(false),
    unk4E(false),
    unk4F(false)
{}
