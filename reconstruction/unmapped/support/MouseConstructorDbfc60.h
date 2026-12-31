// Source exposure: mixed (the pinned image listing and project headers with community declarations and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MouseConstructorDbfc60, MouseListenerDbfc60, MouseRootDbfc60, BoundFunctionDbfc60, MouseValueDbfc60, Bind, FunctionDc0a40, FunctionDc1a10, functions1a35b00, handler, listener, flags, unk*, a_*: GUESS(low) STANDIN
// Mouse class identity is inferred from the neighboring prototype at 0xdbfdc0 and the community address map.
// GASAsBroadcaster: CRASHLOGGER_PDB(59818@2026.10.24); via thirdparty/scaleform/GASMouseObject_e55600.h
// Initialize, ToFunction: GUESS(low); from GASMouseObject_e55600.h and unmapped/support/FreeFunction_d17950.h.
// GASCFunctionObject, GASStringContext, ScriptPtr, GASObject, FunctionRef, GASValue, MemberFlags, AddConstMembersd1d920, NameFunction: from the included project headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASPrototypeBase.h"

namespace GASAsBroadcaster
{
bool Initialize(GASStringContext* a_context, GASObjectInterface* a_object);  // callee at 0xdb95c0
}

void FunctionDc0a40();  // 0xdc0a40
void FunctionDc1a10();  // 0xdc1a10
extern const NameFunction functions1a35b00[];

struct MouseListenerDbfc60
{
    virtual ~MouseListenerDbfc60();
};

struct MouseRootDbfc60
{
    std::uint64_t unk00[335];
    MouseListenerDbfc60* listener;  // A78
};
static_assert(offsetof(MouseRootDbfc60, listener) == 0xA78, "mouse listener offset");

struct MouseValueDbfc60 : GASValue
{
    MouseValueDbfc60(GASStringContext* a_context, void (*a_function)());  // callee at 0xd0bc20
    FunctionRef ToFunction(void* a_env) const;  // callee at 0xd0df40
};

struct BoundFunctionDbfc60 : FunctionRef
{
    void operator=(const FunctionRef& a_function);  // callee at 0xd16820
};

class MouseConstructorDbfc60 : public GASCFunctionObject, public MouseListenerDbfc60
{
public:
    MouseConstructorDbfc60(GASStringContext* a_context, MouseRootDbfc60* a_root);
    ~MouseConstructorDbfc60() override;
    void Bind(GASStringContext* a_context, bool a_flag);  // callee at 0xdc1d10
    ScriptPtr<GASObject> unk78;  // Inferred to be a retained script object, currently unset.
    std::uint64_t unk80;
    unsigned flags;
    BoundFunctionDbfc60 handler;  // 90
};
static_assert(offsetof(MouseConstructorDbfc60, handler) == 0x90, "function reference offset");
