// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot::CreateFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot, GFxMovieRoot::timeline, GFxSprite, GFxSprite::GetEnvironment, GFxFunctionHandler, a_value, a_fc, a_userData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the first four as in GFxMovieRoot_cf4800.h
// GFxMovieRoot::ASValueToGFxValue, a_environment, a_source, a_result, unk08, Unk_01 to Unk_0E, Slot01 to Slot1B: GUESS(low); as in GFxMovieRoot_cf4800.h
// FunctionObjectBased16220, HandlerFunctionObject, HandlerFunctionObject::handler, HandlerFunctionObject::userData, HandlerPtr, SharedFunction, SetAsFunctiond0d660, AttachPrototype, kPrototypeName, kFunctionType, a_context, a_prototype, a_object, a_handler, a_function: GUESS(low) STANDIN
// GASEnvironment, GASValue, GASObject, BoundFunction, CollectedPtr: from GASFnCall_d0c840.h; GFxValue: from GFxValue_9911b0.h; GRefCountImpl: from GRefCountImpl.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"
#include "GFxValue_9911b0.h"
#include "GRefCountImpl.h"
#include "GFxSprite_cf45a0.h"

// The game's side of a script function: it is called when a script calls the function.
class GFxFunctionHandler : public GRefCountImpl
{
};

// Holds one reference to a handler.
class HandlerPtr
{
public:
    explicit HandlerPtr(GFxFunctionHandler* a_handler)
    {
        if (a_handler) {
            a_handler->AddRef();
        }
        handler = a_handler;
    }
    ~HandlerPtr();

    GFxFunctionHandler* handler;  // 00
};

// Makes a_prototype the prototype of an object. An object without one gets the member that shows it to scripts first.
inline void AttachPrototype(GASObjectInterface* a_object, GASStringContext* a_context, GASObject* a_prototype)
{
    constexpr GASGlobalContext::BuiltinIndex kPrototypeName = static_cast<GASGlobalContext::BuiltinIndex>(78);
    if (!a_object->proto) {
        a_object->SetMember(a_context, a_context->GetBuiltin(kPrototypeName), GASValue(GASValue::kType0A), MemberValue::kNotEnumerable | MemberValue::kNotDeletable);
    }
    if (a_prototype) {
        a_prototype->AddRef();
    }
    if (a_object->proto) {
        a_object->proto->Release();
    }
    a_object->proto = a_prototype;
}

// A script object that can be called.
class FunctionObjectBased16220 : public GASObject
{
public:
    explicit FunctionObjectBased16220(GASStringContext* a_context);  // callee at 0xd16220
    ~FunctionObjectBased16220() override;
};

// A script function that calls a handler of the game.
class HandlerFunctionObject : public FunctionObjectBased16220
{
public:
    // The type number of function objects, which selects their prototype.
    static constexpr std::int32_t kFunctionType = 7;

    HandlerFunctionObject(GASStringContext* a_context, GFxFunctionHandler* a_handler, void* a_userData) :
        FunctionObjectBased16220(a_context), handler(a_handler), userData(a_userData)
    {
        AttachPrototype(this, a_context, a_context->globalContext->FindPrototyped27de0(kFunctionType));
    }
    ~HandlerFunctionObject() override;

    HandlerPtr handler;   // 68
    void*      userData;  // 70
};
static_assert(offsetof(HandlerFunctionObject, handler) == 0x68, "handler offset");
static_assert(sizeof(HandlerFunctionObject) == 0x78, "HandlerFunctionObject size");

// A reference to a function without a frame of its own; it shares the function with the other owners.
class SharedFunction : public BoundFunction
{
public:
    explicit SharedFunction(GASObject* a_function)
    {
        flags = 0;
        function = a_function;
        if (function) {
            function->AddRef();
        }
        scope = nullptr;
    }
};

// Makes a value refer to a function (callee at 0xd0d660).
void SetAsFunctiond0d660(GASValue* a_value, const BoundFunction& a_function);

// A running movie. Partial view: the virtual functions after CreateFunction are left out, and those before it have only their places.
class GFxMovieRoot
{
public:
    virtual ~GFxMovieRoot();  // 00
    virtual void Unk_01();    // 01
    virtual void Unk_02();    // 02
    virtual void Unk_03();    // 03
    virtual void Unk_04();    // 04
    virtual void Unk_05();    // 05
    virtual void Unk_06();    // 06
    virtual void Unk_07();    // 07
    virtual void Unk_08();    // 08
    virtual void Unk_09();    // 09
    virtual void Unk_0A();    // 0A
    virtual void Unk_0B();    // 0B
    virtual void Unk_0C();    // 0C
    virtual void Unk_0D();    // 0D
    virtual void Unk_0E();    // 0E

    // Makes a script function that calls a handler of the game with a_userData.
    virtual void CreateFunction(GFxValue* a_value, GFxFunctionHandler* a_fc, void* a_userData);  // 0F, compared: 0xcf45a0

    void ASValueToGFxValue(GASEnvironment* a_environment, const GASValue& a_source, GFxValue* a_result) const;  // callee at 0xcf3700

    std::uint8_t unk08[0x50];  // 08
    GFxSprite*   timeline;     // 58
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");
