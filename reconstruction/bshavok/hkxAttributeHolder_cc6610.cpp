// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; sibling source locations reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcc6610 hkxAttributeHolder::AttributeGroup::operator=
// CI hash: 0xcc6610 ??4AttributeGroup@hkxAttributeHolder@@QEAAAEAU01@AEBU01@@Z
// Adapted bodies: none.
// Destruct, Construct, SetSize, a_data, a_count, a_array, a_size: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2.cpp:5880 resembles Destruct (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/packfile/binary/hkbinarypackfilewriter.cpp:2133 resembles Construct (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/serialize/packfile/binary/hkbinarypackfilewriter.cpp:2281 resembles Construct (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_8_o2.cpp:416 resembles Construct (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkxAttributeHolder_cc6610.h"

// Destroys a number of attributes, the last one first.
static inline void Destruct(hkxAttributeHolder::Attribute* a_data, int a_count)
{
    for (int i = a_count - 1; i >= 0; --i) {
        a_data[i].~Attribute();
    }
}

// Constructs a number of attributes in memory that holds none.
static inline void Construct(hkxAttributeHolder::Attribute* a_data, int a_count)
{
    for (int i = 0; i < a_count; ++i) {
        new (&a_data[i]) hkxAttributeHolder::Attribute();
    }
}

// Changes the number of attributes; those that go are destroyed and new ones are constructed.
// forced inline: guess: the library declares its small array helpers so, as the merged bshavok/HavokArrayCopy.h has its copy helpers
static __forceinline void SetSize(hkArray<hkxAttributeHolder::Attribute>& a_array, int a_size)
{
    a_array.reserve(a_size);
    Destruct(a_array._data + a_size, a_array._size - a_size);
    Construct(a_array._data + a_array._size, a_size - a_array._size);
    a_array._size = a_size;
}

// Takes over the name and replaces the attributes by copies of the other group's.
hkxAttributeHolder::AttributeGroup& hkxAttributeHolder::AttributeGroup::operator=(const AttributeGroup& a_other)
{
    unk00 = a_other.unk00;
    SetSize(unk08, 0);
    if (a_other.unk08._size != 0) {
        Objcc71f0::Functioncc71f0(&unk08, &hkContainerHeapAllocator::getAllocator(), nullptr, a_other.unk08._data, a_other.unk08._size);
    }
    return *this;
}
