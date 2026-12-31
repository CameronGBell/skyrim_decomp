// Source exposure: mixed (the pinned image listing and names through the shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the element destruction loop follows hkArray::~hkArray in bshavok/hkReferencedObject_af3a50.h.
// Objcbe460, Functioncbe460, Pendingcbe460, Append, Fieldcbe460, Descriptioncbe460, Describe, Classcbe460, Worldcbe460, Count, Member, Add, Find, destination, source, fields, name, parent, version: GUESS(low)
#pragma once

#include "bshavok/DataObjectWriter_c70790.h"

using Fieldcbe460 = std::uint64_t[4];

struct Descriptioncbe460
{
    const char* name;
    const char* parent;
    int version;
    hkArray<Fieldcbe460> fields;
};
static_assert(sizeof(Descriptioncbe460) == 40, "description size");

void Describe(const DataClass_c70790& a_class, Descriptioncbe460& a_description); // 0xc5b5d0

struct Classcbe460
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
    virtual int Count() const; // 09
    virtual void Member(int a_index, MemberInfo& a_info) const; // 0A
};

struct Worldcbe460
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Add(const Descriptioncbe460& a_class); // 03
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual Classcbe460* Find(const char* a_name); // 09
};

// hkTempArray frees the buffer. This specialization must destroy each nested array first.
struct Pendingcbe460 : hkTempArray<Descriptioncbe460>
{
    // The temporary allocator owns the outer storage. Each field array belongs to the heap allocator.
    ~Pendingcbe460()
    {
        auto* first = _data;
        for (int i = _size - 1; i >= 0; --i) {
            first[i].~Descriptioncbe460();
        }
    }

    // Construct an empty description in the next free slot.
    Descriptioncbe460& Append()
    {
        if (_size == (_capacityAndFlags & hkArray<Descriptioncbe460>::kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerTempAllocator::getAllocator(), this, sizeof(Descriptioncbe460));
        }
        new (&_data[_size]) Descriptioncbe460;
        return _data[_size++];
    }
};

struct Objcbe460
{
    Classcbe460* Functioncbe460(const char* a_name);
    Worldcbe460* destination;
    Worldcbe460* source;
};
