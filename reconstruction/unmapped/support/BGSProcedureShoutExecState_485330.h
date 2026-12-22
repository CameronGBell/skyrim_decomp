// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSProcedureShoutExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// ShoutPoolVTable, ShoutPool, ShoutLocationVTable, ShoutLocation, ShoutLocationMgr, ShoutProcObjVTable, ShoutProcObj, ShoutProcMgr, ShoutEventSinkBase, ShoutEventSource, ShoutEventSourceHolder, ShoutExecBase, GetShoutLocationMgr, GetShoutProcMgr, GetShoutEventSourceHolder: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ShoutPool;

struct ShoutPoolVTable
{
    std::uint8_t unk00[0x10];
    void (*free10)(ShoutPool*, void*);
};

static_assert(offsetof(ShoutPoolVTable, free10) == 0x10, "layout");

struct ShoutPool
{
    const ShoutPoolVTable* vtable00;
};

struct ShoutLocation;

struct ShoutLocationVTable
{
    std::uint8_t unk00[0x98];
    void* (*getKey98)(ShoutLocation*);
};

static_assert(offsetof(ShoutLocationVTable, getKey98) == 0x98, "layout");

struct ShoutLocation
{
    const ShoutLocationVTable* vtable00;
};

struct ShoutLocationMgr
{
    ShoutPool* FindPool(void* a_key);
};

ShoutLocationMgr* GetShoutLocationMgr();

struct ShoutProcObj;

struct ShoutProcObjVTable
{
    std::uint8_t unk00[0x28];
    void* (*getKey28)(ShoutProcObj*);
};

static_assert(offsetof(ShoutProcObjVTable, getKey28) == 0x28, "layout");

struct ShoutProcObj
{
    const ShoutProcObjVTable* vtable00;
};

struct ShoutProcMgr
{
    ShoutPool* FindPool(void* a_key);
};

ShoutProcMgr* GetShoutProcMgr();

class ShoutEventSinkBase
{
public:
    virtual ~ShoutEventSinkBase()
    {
    }
};

static_assert(sizeof(ShoutEventSinkBase) == 0x08, "layout");

struct ShoutEventSource
{
    void RemoveSink(ShoutEventSinkBase* a_sink);
};

struct ShoutEventSourceHolder
{
    std::uint8_t unk00[0xE18];
    ShoutEventSource sourceE18;
};

static_assert(offsetof(ShoutEventSourceHolder, sourceE18) == 0xE18, "layout");

ShoutEventSourceHolder* GetShoutEventSourceHolder();

class ShoutExecBase
{
public:
    virtual ~ShoutExecBase()
    {
    }
};

static_assert(sizeof(ShoutExecBase) == 0x08, "layout");

class BGSProcedureShoutExecState
    : public ShoutExecBase
    , public ShoutEventSinkBase
{
public:
    std::uint8_t unk10[0x08];
    ShoutLocation* loc18;
    ShoutProcObj* proc20;
    std::uint8_t unk28[0x20];

    ~BGSProcedureShoutExecState() override;
};

static_assert(offsetof(BGSProcedureShoutExecState, loc18) == 0x18, "layout");
static_assert(offsetof(BGSProcedureShoutExecState, proc20) == 0x20, "layout");
static_assert(sizeof(BGSProcedureShoutExecState) == 0x48, "layout");
