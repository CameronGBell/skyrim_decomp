// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TrapHitArguments, TrapHitArguments::vfunc_1: CRASHLOGGER_PDB(59818@2026.10.24)
// TrapHitContext, TrapHitContext_tls_0x768, TrapHitType, TrapHitValue, TrapHitList, TrapHitData, TrapHitObject, TrapHitSource, saved, descriptor, kind, scalar, bits, number, type, payload, clear, resize, entries, source, object, first, second, code, flags, active, info, fromObject, remaining, unknown, operator=, ~TrapHitValue, ~TrapHitContext: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

extern __declspec(thread) unsigned TrapHitContext_tls_0x768;

struct TrapHitContext
{
    unsigned saved;

    TrapHitContext() : saved(TrapHitContext_tls_0x768)
    {
        TrapHitContext_tls_0x768 = 20;
    }

    ~TrapHitContext()
    {
        TrapHitContext_tls_0x768 = saved;
    }
};

struct TrapHitObject;
struct TrapHitSource;

union TrapHitType
{
    std::uintptr_t descriptor;
    unsigned kind;
    float scalar;
};

struct TrapHitValue
{
    TrapHitType type;
    std::uint64_t payload;

    void fromObject(TrapHitObject*, TrapHitSource*);

    TrapHitValue(TrapHitObject* object, TrapHitSource* source)
    {
        fromObject(object, source);
    }

    explicit TrapHitValue(float number)
    {
        TrapHitType bits = {};
        bits.kind = 4;
        type = bits;
        bits.scalar = number;
        unsigned raw;
        std::memcpy(&raw, &bits.scalar, sizeof(raw));
        payload = raw;
    }

    explicit TrapHitValue(unsigned number)
    {
        TrapHitType bits = {};
        bits.kind = 3;
        type = bits;
        payload = number;
    }

    explicit TrapHitValue(bool active)
    {
        TrapHitType bits = {};
        bits.kind = 5;
        type = bits;
        payload = active ? 1 : 0;
    }

    TrapHitValue& operator=(const TrapHitValue&);
    void clear();
    ~TrapHitValue() { clear(); }
};

struct TrapHitList
{
    void* unknown;
    TrapHitValue* entries;
    void resize(unsigned count);
};

struct TrapHitData
{
    void* unknown;
    TrapHitObject* object;
    std::uint64_t remaining[2];
    float first[4];
    float second[4];
    unsigned code;
    unsigned flags;
    unsigned char active;
};

class TrapHitArguments
{
public:
    void* unknown;
    TrapHitData* info;
    TrapHitSource* source;
    bool vfunc_1(TrapHitList* list);
};
