// Source exposure: mixed (community declarations through GFxValue.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GFxValue from bsscaleform/GFxValue.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function117b8c0, InputDeviceManager_117b8c0, g_inputDeviceManager_117b8c0_3204b30, DispatchEntry_117b8c0, Dispatcher_117b8c0, g_dispatcher_117b8c0_31a5690, InvokeArgsBase_117b8c0, InvokeArgs_117b8c0, MovieView_117b8c0, g_methodName_117b8c0_1a9c3d8: GUESS(low)
// GFxValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bsscaleform/GFxValue.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GFxValue.h"

struct MovieView_117b8c0;

struct InputDeviceManager_117b8c0
{
    bool IsGamepadEnabled() const;  // callee at 0xcf97b0
};

extern InputDeviceManager_117b8c0* g_inputDeviceManager_117b8c0_3204b30;

struct DispatchEntry_117b8c0
{
    MovieView_117b8c0* movie00;  // 00
    std::uint32_t      mode08;   // 08
    GFxValue*          value10;  // 10
};
static_assert(sizeof(DispatchEntry_117b8c0) == 0x18, "DispatchEntry_117b8c0 size");
static_assert(offsetof(DispatchEntry_117b8c0, mode08) == 0x08, "mode08 offset");
static_assert(offsetof(DispatchEntry_117b8c0, value10) == 0x10, "value10 offset");

struct Dispatcher_117b8c0
{
    void Dispatch(const DispatchEntry_117b8c0* a_entry);  // callee at 0x117ba40
};

extern Dispatcher_117b8c0* g_dispatcher_117b8c0_31a5690;

struct InvokeArgsBase_117b8c0
{
    virtual ~InvokeArgsBase_117b8c0()
    {
    }
};

struct InvokeArgs_117b8c0 : InvokeArgsBase_117b8c0
{
    GFxValue      args08[2];  // 08
    std::uint32_t count38;    // 38
};
static_assert(offsetof(InvokeArgs_117b8c0, args08) == 0x08, "args08 offset");
static_assert(offsetof(InvokeArgs_117b8c0, count38) == 0x38, "count38 offset");

struct MovieView_117b8c0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void CreateArray(GFxValue* a_out);  // +0x70 (slot 14)

    void Invoke(const char* a_name, InvokeArgsBase_117b8c0* a_args);  // callee at 0x117a9d0
};

extern const char g_methodName_117b8c0_1a9c3d8[];

void Function117b8c0(MovieView_117b8c0* a_movie);  // compared: 0x117b8c0
