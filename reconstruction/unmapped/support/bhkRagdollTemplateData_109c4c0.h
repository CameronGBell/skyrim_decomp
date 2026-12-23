// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bhkRagdollTemplateData::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRagdollTemplateData, bhkRagdollContext_tls_0x768, bhkRagdollScope, saved, bhkRagdollInput, unknown00, position, read, ReadWord, bhkRagdollStream, input, bhkRagdollStorage, data, capacity, unknown0C, count, Allocate, Grow, TypeAt, ConstraintAt, Resize, bhkRagdollHeap, Initialize, bhkRagdollAllocator, bhkRagdollHeapState, bhkRagdollConstraint, bhkRagdollDispatch, load, bhkRagdollType0, bhkRagdollType1, bhkRagdollType2, bhkRagdollType7, bhkRagdollType13, dispatch, owner, State, state, flags, unknown14, first, second, operator new, operator delete, LoadBase, name, constraints, types, properties, bhkRagdollReadName: GUESS(low)
#pragma once

#include <cstddef>

extern thread_local unsigned bhkRagdollContext_tls_0x768;

struct bhkRagdollScope
{
    unsigned saved = bhkRagdollContext_tls_0x768;

    bhkRagdollScope() { bhkRagdollContext_tls_0x768 = 0x36; }
    ~bhkRagdollScope() { bhkRagdollContext_tls_0x768 = saved; }
};

struct bhkRagdollInput
{
    void* unknown00;
    unsigned position;
    unsigned (*read)(bhkRagdollInput*, void*, unsigned, unsigned*, unsigned);

    void ReadWord(unsigned& value)
    {
        unsigned width = sizeof(value);
        position += read(this, &value, sizeof(value), &width, 1);
    }
};

struct bhkRagdollStream
{
    unsigned char unknown00[0x298];
    bhkRagdollInput* input;
};

struct bhkRagdollConstraint;

struct bhkRagdollStorage
{
    void* data;
    unsigned capacity;
    unsigned unknown0C;
    unsigned count;

    bhkRagdollConstraint*& ConstraintAt(unsigned index)
    {
        return static_cast<bhkRagdollConstraint**>(data)[index];
    }

    unsigned& TypeAt(unsigned index) { return static_cast<unsigned*>(data)[index]; }

    bool Allocate(unsigned requested, unsigned width);
    bool Grow(unsigned requested, unsigned used, unsigned first, unsigned extra, unsigned width);

    void Resize(unsigned requested, unsigned width)
    {
        if (!requested || requested == count || requested <= capacity ||
            (!capacity ? Allocate(requested, width) : Grow(requested, count, 0, 0, width))) {
            count = requested;
        }
    }
};

struct bhkRagdollHeap
{
    void Initialize(unsigned* state);
    void* Allocate(std::size_t size, unsigned alignment, bool aligned);
};

extern bhkRagdollHeap bhkRagdollAllocator;
extern unsigned bhkRagdollHeapState;

struct bhkRagdollDispatch
{
    void* unknown00[2];
    void (*load)(bhkRagdollConstraint*, bhkRagdollStream&);
};

extern const bhkRagdollDispatch bhkRagdollType0, bhkRagdollType1, bhkRagdollType2, bhkRagdollType7, bhkRagdollType13;

struct bhkRagdollConstraint
{
    const bhkRagdollDispatch* dispatch;
    void* owner;
    struct State
    {
        unsigned flags;
        unsigned unknown14;
    } state;
    void* first;
    void* second;

    static void* operator new(std::size_t size)
    {
        if (bhkRagdollHeapState != 2) {
            bhkRagdollAllocator.Initialize(&bhkRagdollHeapState);
        }
        return bhkRagdollAllocator.Allocate(size, 0, false);
    }

    static void operator delete(void* memory);

    explicit bhkRagdollConstraint(const bhkRagdollDispatch& type) : state{}
    {
        owner = nullptr;
        state.flags = 1;
        first = nullptr;
        second = nullptr;
        dispatch = &type;
    }
};

class bhkRagdollTemplateData
{
public:
    void LoadBinary(bhkRagdollStream& stream);
    void LoadBase(bhkRagdollStream& stream);

    unsigned char unknown00[0x10];
    void* name;
    bhkRagdollStorage constraints;
    bhkRagdollStorage types;
    unsigned properties[5];
};

extern void bhkRagdollReadName(bhkRagdollStream& stream, void*& name);
