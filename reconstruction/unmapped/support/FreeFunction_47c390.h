// Source exposure: mixed (the pinned image listing; through BSPointerHandleLookup.h, community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from skyrim_shared/refs/BSPointerHandleLookup.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function47c390, FormBase_47c390, RefObj_47c390, Handle_47c390, Owner_47c390, TargetData_47c390, Proc_47c390, Factory_47c390, FactoryManager_47c390, Context_47c390, GetFactoryManager_47c390, Function2ffa40, GetHandle, SetTargetType, SetTargetHandle, Function486970, Slot00, Slot01, Slot02, Slot03, Slot04, GetType, Destroy, LookupFactory, unk00, unk08, owner10, unk18, proc20, data28, unk30, unk38, target40, a_type, a_handle, a_data, a_key, a_proc, a_ctx, a_unused: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_47c390
{
public:
    virtual ~FormBase_47c390();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_47c390) == 0x20, "FormBase_47c390 size");

class RefObj_47c390 : public FormBase_47c390, public BSHandleRefObject
{
public:
    bool Function2ffa40();  // external: 0x2ffa40
};
static_assert(offsetof(RefObj_47c390, refCount) == 0x28, "RefObj_47c390::refCount offset");

struct Handle_47c390 : public BSPointerHandle<RefObj_47c390>
{
    Handle_47c390() {}
};
static_assert(sizeof(Handle_47c390) == 0x04, "Handle_47c390 size");

class Owner_47c390
{
public:
    Handle_47c390 GetHandle();  // external: 0x7bc520
};

class TargetData_47c390
{
public:
    void SetTargetType(std::uint32_t a_type);                         // external: 0x4a5bd0
    void SetTargetHandle(const BSPointerHandle<RefObj_47c390>& a_handle);  // external: 0x4a5c90
};

class Proc_47c390
{
public:
    virtual ~Proc_47c390();    // 00
    virtual void  Slot01();    // 01
    virtual void  Slot02();    // 02
    virtual void  Slot03();    // 03
    virtual void  Slot04();    // 04
    virtual void* GetType();   // 05 (+0x28)

    void Function486970(void* a_data);  // external: 0x486970
};

class Factory_47c390
{
public:
    virtual ~Factory_47c390();            // 00
    virtual void Slot01();                // 01
    virtual void Destroy(Proc_47c390* a_proc);  // 02 (+0x10)
};

class FactoryManager_47c390
{
public:
    Factory_47c390* LookupFactory(void* a_key);  // external: 0x45d070
};

FactoryManager_47c390* GetFactoryManager_47c390();  // external: 0x45adc0

struct Context_47c390
{
    std::uint64_t    unk00[2];  // 00
    Owner_47c390*    owner10;   // 10
    std::uint64_t    unk18;     // 18
    Proc_47c390*     proc20;    // 20
    std::uint64_t    data28;    // 28
    std::uint64_t    unk30;     // 30
    std::uint64_t    unk38;     // 38
    TargetData_47c390* target40;  // 40
};
static_assert(offsetof(Context_47c390, owner10) == 0x10, "Context_47c390::owner10 offset");
static_assert(offsetof(Context_47c390, proc20) == 0x20, "Context_47c390::proc20 offset");
static_assert(offsetof(Context_47c390, data28) == 0x28, "Context_47c390::data28 offset");
static_assert(offsetof(Context_47c390, target40) == 0x40, "Context_47c390::target40 offset");

void Function47c390(Context_47c390* a_ctx, void* a_unused);  // compared: 0x47c390
