// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESCustomPackageData, TESCustomPackageData::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCustomPackageDataContext, g_TESCustomPackageDataContext_tls_0x768, previous, TESCustomPackageDataHeap, g_TESCustomPackageDataHeap, g_TESCustomPackageDataState, Initialize, Allocate, TESCustomPackageDataForm, flags, TESCustomPackageDataValues, Assign, TESCustomPackageDataAction, Bind, Kind, TESCustomPackageDataCreate, TESCustomPackageDataPayload, TESCustomPackageDataBlock, TESCustomPackageDataHandle, CopyFrom, Share, Replace, block, refs, payload, values, action, handle, owner, options, unknown00, unknown04, TESCustomPackageDataAction::Copy, TESCustomPackageDataAction::~TESCustomPackageDataAction, TESCustomPackageDataContext::~TESCustomPackageDataContext, TESCustomPackageDataPayload::~TESCustomPackageDataPayload, TESCustomPackageData::~TESCustomPackageData, BindsAction, unused02, unused03, unused04, operator new: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

extern __declspec(thread) unsigned g_TESCustomPackageDataContext_tls_0x768;

struct TESCustomPackageDataContext
{
    unsigned previous;

    inline TESCustomPackageDataContext() : previous(g_TESCustomPackageDataContext_tls_0x768)
    {
        g_TESCustomPackageDataContext_tls_0x768 = 0x73;
    }

    inline ~TESCustomPackageDataContext()
    {
        g_TESCustomPackageDataContext_tls_0x768 = previous;
    }
};

struct TESCustomPackageDataHeap
{
    void Initialize(unsigned* state);
    void* Allocate(std::size_t size, unsigned alignment, bool aligned);
};

extern TESCustomPackageDataHeap g_TESCustomPackageDataHeap;
extern unsigned g_TESCustomPackageDataState;

struct TESCustomPackageDataForm
{
    unsigned char unknown00[0x10];
    unsigned flags;

    inline bool BindsAction() const
    {
        return (flags & 0x4000) != 0;
    }
};

struct TESCustomPackageDataValues
{
    unsigned char unknown00[0x18];
    void Assign(const TESCustomPackageDataValues& source);
};

struct TESCustomPackageDataAction
{
    virtual ~TESCustomPackageDataAction();
    virtual void Copy(TESCustomPackageDataAction* source, TESCustomPackageDataForm* form);
    virtual void unused02();
    virtual void unused03();
    virtual void unused04();
    virtual void Bind(TESCustomPackageDataValues* values, bool enabled);
    virtual const void* Kind() const;
};

extern TESCustomPackageDataAction* TESCustomPackageDataCreate(const void* kind);

struct TESCustomPackageDataPayload
{
    unsigned char unknown00[0x18];
    ~TESCustomPackageDataPayload();
};

struct TESCustomPackageDataBlock
{
    long refs;
    unsigned unknown04;
    TESCustomPackageDataPayload payload;

    TESCustomPackageDataBlock();
    void CopyFrom(const TESCustomPackageDataBlock* source);

    static inline void* operator new(std::size_t size)
    {
        if (g_TESCustomPackageDataState != 2) {
            g_TESCustomPackageDataHeap.Initialize(&g_TESCustomPackageDataState);
        }
        return g_TESCustomPackageDataHeap.Allocate(size, 0, false);
    }
};

struct TESCustomPackageDataHandle
{
    TESCustomPackageDataBlock* block;
    void Share(const TESCustomPackageDataHandle& source);
    void Replace(TESCustomPackageDataBlock* replacement);
};

class TESCustomPackageData
{
public:
    virtual ~TESCustomPackageData();
    virtual void Copy(TESCustomPackageData* source, TESCustomPackageDataForm* form);

    TESCustomPackageDataValues values;
    TESCustomPackageDataAction* action;
    TESCustomPackageDataHandle handle;
    void* owner;
    unsigned short options;
};
