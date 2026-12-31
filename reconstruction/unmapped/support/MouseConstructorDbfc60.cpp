// Source exposure: mixed (the pinned image listing and project headers with community declarations and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdbfc60 MouseConstructorDbfc60::MouseConstructorDbfc60
// CI hash: 0xdbfc60 ??0MouseConstructorDbfc60@@QEAA@PEAVGASStringContext@@PEAUMouseRootDbfc60@@@Z
// Adapted bodies: none
#include "MouseConstructorDbfc60.h"

// Register the listener, expose the mouse functions to scripts and retain the default handler.
MouseConstructorDbfc60::MouseConstructorDbfc60(GASStringContext* a_context, MouseRootDbfc60* a_root) :
    GASCFunctionObject(a_context, FunctionDc0a40), unk78(nullptr)
{
    a_root->listener = this;
    GASAsBroadcaster::Initialize(a_context, this);
    Bind(a_context, false);
    AddConstMembersd1d920(this, a_context, functions1a35b00, MemberFlags::kConstant);
    handler = MouseValueDbfc60(a_context, FunctionDc1a10).ToFunction(nullptr);
    flags = 0;
}
