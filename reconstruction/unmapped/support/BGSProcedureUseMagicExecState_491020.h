// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSProcedureUseMagicExecState, BGSProcedureUseMagicExecState::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureUseMagicExecStateTarget, BGSProcedureUseMagicExecStateTargetTable, BGSProcedureUseMagicExecStateAction, BGSProcedureUseMagicExecStateActionTable, BGSProcedureUseMagicExecStateOwner, BGSProcedureUseMagicExecStateOwnerTable, BGSProcedureUseMagicExecStateTargetRegistry, BGSProcedureUseMagicExecStateActionRegistry, BGSProcedureUseMagicExecStateTargets, BGSProcedureUseMagicExecStateActions, BGSProcedureUseMagicExecStateEventHub, BGSProcedureUseMagicExecStateEvents, BGSProcedureUseMagicExecStateBase, BGSProcedureUseMagicExecStateSink, BGSProcedureUseMagicExecStateBase::~BGSProcedureUseMagicExecStateBase, BGSProcedureUseMagicExecStateSink::~BGSProcedureUseMagicExecStateSink, BGSProcedureUseMagicExecState::~BGSProcedureUseMagicExecState, table, prefix, slots, Key, BGSProcedureUseMagicExecStateTargetRegistry::Find, BGSProcedureUseMagicExecStateActionRegistry::Find, Remove, Release, BGSProcedureUseMagicExecStateTarget::Release, BGSProcedureUseMagicExecStateAction::Release, Dispatch, events, targets, action, tail, unknown: GUESS(low)
#pragma once

struct BGSProcedureUseMagicExecStateTarget;
struct BGSProcedureUseMagicExecStateAction;

struct BGSProcedureUseMagicExecStateTargetTable
{
    void* slots[19];
    void* (*Key)(BGSProcedureUseMagicExecStateTarget*);
};

struct BGSProcedureUseMagicExecStateActionTable
{
    void* slots[5];
    void* (*Key)(BGSProcedureUseMagicExecStateAction*);
};

struct BGSProcedureUseMagicExecStateOwner;

struct BGSProcedureUseMagicExecStateOwnerTable
{
    void* slots[2];
    void (*Release)(BGSProcedureUseMagicExecStateOwner*, void*);
};

struct BGSProcedureUseMagicExecStateOwner
{
    BGSProcedureUseMagicExecStateOwnerTable* table;
};

struct BGSProcedureUseMagicExecStateTargetRegistry
{
    BGSProcedureUseMagicExecStateOwner* Find(void* key);
};

struct BGSProcedureUseMagicExecStateActionRegistry
{
    BGSProcedureUseMagicExecStateOwner* Find(void* key);
};

BGSProcedureUseMagicExecStateTargetRegistry* BGSProcedureUseMagicExecStateTargets();
BGSProcedureUseMagicExecStateActionRegistry* BGSProcedureUseMagicExecStateActions();

struct BGSProcedureUseMagicExecStateTarget
{
    BGSProcedureUseMagicExecStateTargetTable* table;

    inline void Release()
    {
        auto key = table->Key(this);
        auto owner = BGSProcedureUseMagicExecStateTargets()->Find(key);
        if (owner) {
            owner->table->Release(owner, this);
        }
    }
};

struct BGSProcedureUseMagicExecStateAction
{
    BGSProcedureUseMagicExecStateActionTable* table;

    inline void Release()
    {
        auto key = table->Key(this);
        auto owner = BGSProcedureUseMagicExecStateActions()->Find(key);
        if (owner) {
            owner->table->Release(owner, this);
        }
    }
};

struct BGSProcedureUseMagicExecStateEventHub
{
    unsigned char prefix[0xe18];
    struct Dispatch
    {
        void Remove(void* sink);
    } events;
};

BGSProcedureUseMagicExecStateEventHub* BGSProcedureUseMagicExecStateEvents();

struct BGSProcedureUseMagicExecStateBase
{
    virtual ~BGSProcedureUseMagicExecStateBase();
};

inline BGSProcedureUseMagicExecStateBase::~BGSProcedureUseMagicExecStateBase() = default;

struct BGSProcedureUseMagicExecStateSink
{
    virtual ~BGSProcedureUseMagicExecStateSink();
};

inline BGSProcedureUseMagicExecStateSink::~BGSProcedureUseMagicExecStateSink() = default;

class BGSProcedureUseMagicExecState : public BGSProcedureUseMagicExecStateBase, public BGSProcedureUseMagicExecStateSink
{
public:
    unsigned char unknown[0x10];
    BGSProcedureUseMagicExecStateTarget* targets[2];
    BGSProcedureUseMagicExecStateAction* action;
    unsigned char tail[0x28];

    ~BGSProcedureUseMagicExecState() override;
};

static_assert(sizeof(BGSProcedureUseMagicExecState) == 0x60, "state allocation size");
