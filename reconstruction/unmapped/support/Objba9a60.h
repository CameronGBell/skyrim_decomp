// Source exposure: mixed (the pinned image listing and names through the shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objba9a60, Functionba9a60, Entryba9a60, Headerba9a60, Sourceba9a60, Linkba9a60, Recordba9a60, Resultba9a60, Status, Resolve, Resize, Calleebaa520, count, capacity, stride, bytes, header, displacement, type, source, links, objects, handles, useHandles, flags, table, entries, record, blocks, getHandle: GUESS(low)
#pragma once

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "bshavok/Owneraa5f70.h"

#include <intrin.h>

using Entryba9a60 = std::uint64_t[4];

struct Headerba9a60
{
    unsigned unk00;
    unsigned short count;
    unsigned short capacity;
    unsigned short unk08;
    unsigned char stride;
    unsigned char unk0B[5];
    __m128 unk10[2];
};
static_assert(sizeof(Headerba9a60) == 48, "header size");

// The allocation continues past the header with capacity entries, then the table bytes.
struct Sourceba9a60
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual int Status(); // 0D

    unsigned char unk08[56];
    hkArray<char> bytes;
    unsigned char unk50[24];
    Headerba9a60* header;
};

struct Linkba9a60
{
    unsigned char unk00[32];
    signed char displacement;
    unsigned char unk21[7];
    unsigned char type;

    // A type-one link gives a signed byte displacement within its enclosing object.
    hkReferencedObject* Resolve()
    {
        return type == 1 ? reinterpret_cast<hkReferencedObject*>(reinterpret_cast<unsigned char*>(this) + displacement) : nullptr;
    }
};

// Only the prefix of this variable length record is known. The caller supplies the remaining bytes.
struct Recordba9a60
{
    void* unk00;
    Sourceba9a60* source;
    void* unk10;
    Linkba9a60* links[2];
};

struct Resultba9a60
{
    unsigned char unk00[16];
    hkReferencedObject* objects[2];
    void* handles[2];
    bool useHandles;
    unsigned char flags;
    unsigned char unk32[14];
    Headerba9a60 header;
    hkArray<unsigned char> table;
    hkArray<Entryba9a60> entries;
    hkArray<char> bytes;
    unsigned char record[160];
    hkArray<void*> blocks;
};
static_assert(offsetof(Resultba9a60, blocks) == 0x140, "blocks offset");

int Calleebaa520(const Recordba9a60& a_record, bool a_single, void* a_context, int& a_length,
    int& a_flags, const unsigned char*& a_location, hkArray<void*>* a_blocks);

struct Objba9a60
{
    int Functionba9a60(const Recordba9a60& a_record, void* a_context, Resultba9a60& a_dest);

    bool useHandles;
    void* (*getHandle)(hkReferencedObject*);
};
