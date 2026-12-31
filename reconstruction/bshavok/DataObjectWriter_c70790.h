// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DataObjectWriter_c70790, DataObjectResolver_c70790, DataObject_c70790, DataClass_c70790, DataHandle_c70790, HandleMap_c70790, PointerSet_c70790: GUESS(low) STANDIN; the classes are unknown, only what these functions use is declared
// operator=, operator!=: GUESS(low)
// first, second, Insert, Get, ClearAndDeallocate, entries, numEntries, hashMod, table, count, mask, impl, GetHandle, GetClass, IsNull, Resolve, AddClass, AddMembers, Add, indices, handles, resolver, objects, classes, written, a_other, a_allocator, a_handle, a_index, a_default, a_object, a_class, a_resolver, a_tag, none, object, index: GUESS(low); offsets and sizes are from the listing
// hkContainerTempAllocator, s_alloc, getAllocator: GUESS(low); as bshavok/hkStringBuf_aad4d0.h declares them
// hkTempArray::_data, hkTempArray::_size, hkTempArray::_capacityAndFlags: GUESS(low)
// hkTempInplaceArray, storage: GUESS(low)
// hkTempArray, setSize, a_numElements, capacity, doubled, first, added, i, GetName, GetParent, GetNumDeclaredMembers, GetAllDeclaredMembers, a_members, a_impl, kDontDeallocate, setDataUserFree, a_data, a_capacity, data, numBytes, a_key, a_value, Find, getSize, a_index: GUESS(low)
// MemberInfo: from bshavok/hkDataObjectMember_c5acb0.h, labelled there
// AllocatorTagaaa600: from bshavok/FreeFunction_aaa600.h, labelled there
// hkArray, hkArrayUtil, hkMemoryAllocator, hkContainerHeapAllocator: from bshavok/hkReferencedObject_af3a50.h, labelled there
// hkDataWorld: EXE_RTTI
// GetWorld: GUESS(low); the name of the merged TagfileArchive_c6d750.h
// GetNumMembers, GetAllMembers: GUESS(low); the names of the merged TagfileWriter_c6d670.h
#pragma once

#include "FreeFunction_aaa600.h"
#include "hkDataObjectMember_c5acb0.h"
#include "hkReferencedObject_af3a50.h"

// What names a data object: two words that are compared as a whole.
struct DataHandle_c70790
{
    DataHandle_c70790() : first(nullptr), second(nullptr) {}
    bool operator!=(const DataHandle_c70790& a_other) const { return first != a_other.first || second != a_other.second; }

    const void* first;   // 00
    const void* second;  // 08
};

// The allocator that temporary containers use.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;  // data at 0x20bce00
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};

// An array of plain elements in temporary memory, which it gives back when it goes away.
template <class T>
class hkTempArray
{
public:
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000u);

    hkTempArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(kDontDeallocate)
    {}
    // Starts with a number of constructed elements.
    // force-inline, as the enqueue functions in bshavok/hkbEventQueue_bd0690.h: Havok marks its small array helpers that way.
    __forceinline explicit hkTempArray(int a_size) :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(kDontDeallocate)
    {
        T*  data;
        int capacity = a_size;
        if (capacity) {
            int numBytes = capacity * static_cast<int>(sizeof(T));
            data = static_cast<T*>(hkContainerTempAllocator::getAllocator().BufAlloc(numBytes));
            capacity = numBytes / static_cast<int>(sizeof(T));
        } else {
            data = nullptr;
        }
        _data = data;
        _size = a_size;
        _capacityAndFlags = capacity ? capacity : kDontDeallocate;
        T* first = _data;
        for (int i = 0; i < a_size; ++i) {
            new (&first[i]) T;
        }
    }
    ~hkTempArray()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerTempAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & hkArray<T>::kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocate;
    }

    // Changes the number of elements and constructs the new ones.
    // force-inline, as the constructor above: Havok marks its small array helpers that way.
    __forceinline void setSize(int a_numElements)
    {
        const int capacity = _capacityAndFlags & hkArray<T>::kCapacityMask;
        if (capacity < a_numElements) {
            const int doubled = capacity * 2;
            hkArrayUtil::_reserve(hkContainerTempAllocator::getAllocator(), this, a_numElements < doubled ? doubled : a_numElements, sizeof(T));
        }
        T*        first = _data + _size;
        const int added = a_numElements - _size;
        for (int i = 0; i < added; ++i) {
            new (&first[i]) T;
        }
        _size = a_numElements;
    }

    // Uses memory that belongs to somebody else.
    void setDataUserFree(T* a_data, int a_size, int a_capacity)
    {
        _data = a_data;
        _size = a_size;
        _capacityAndFlags = a_capacity | kDontDeallocate;
    }

    T&  operator[](int a_index) { return _data[a_index]; }
    int getSize() const { return _size; }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// A temporary array with room of its own for a few elements.
// guess: the number of elements; the object in the function at 0xc6b6c0 is 32 bytes long.
template <class T, int N>
class hkTempInplaceArray : public hkTempArray<T>
{
public:
    explicit hkTempInplaceArray(int a_size);  // callee at 0xc6a9d0 for bool

    T storage[N];  // 10
};

class hkDataWorld;

// The class of a data object.
class DataClass_c70790
{
public:
    explicit DataClass_c70790(const void* a_impl);  // callee at 0xc5b3d0
    ~DataClass_c70790();                            // callee at 0xc5b3e0

    int              IsNull() const;                                                  // callee at 0xc5b3f0
    const char*      GetName() const;                                                 // callee at 0xc5b400
    DataClass_c70790 GetParent() const;                                               // callee at 0xc5b420
    hkDataWorld*     GetWorld() const;                                                // callee at 0xc5b450
    int              GetNumDeclaredMembers() const;                                   // callee at 0xc5b490
    void             GetAllDeclaredMembers(hkTempArray<MemberInfo>& a_members) const;  // callee at 0xc5b4c0
    int              GetNumMembers() const;                                           // callee at 0xc5b530
    void             GetAllMembers(hkTempArray<MemberInfo>& a_members) const;          // callee at 0xc5b560

    void* impl;  // 00
};

// A counted pointer to the data of an object.
class DataObject_c70790
{
public:
    DataObject_c70790();                                       // callee at 0xc5a8d0
    DataObject_c70790(const DataObject_c70790& a_other);       // callee at 0xc5a910
    void operator=(const DataObject_c70790& a_other);          // callee at 0xc5a930
    bool operator!=(const DataObject_c70790& a_other) const;   // callee at 0xc5a9f0
    ~DataObject_c70790();  // callee at 0xc5aa10

    DataHandle_c70790 GetHandle() const;  // callee at 0xc5adb0
    DataClass_c70790  GetClass() const;   // callee at 0xc5ae00
    int               IsNull() const;     // callee at 0xc5ae30

    void* impl;  // 00
};

// A hash map from the handle of an object to its number.
class HandleMap_c70790
{
public:
    HandleMap_c70790() :
        entries(nullptr),
        numEntries(0),
        hashMod(-1)
    {}
    ~HandleMap_c70790() { ClearAndDeallocate(hkContainerHeapAllocator::getAllocator()); }

    int  Insert(hkMemoryAllocator& a_allocator, DataHandle_c70790 a_handle, std::uint32_t a_index);  // callee at 0xc71320
    int  Get(DataHandle_c70790 a_handle, std::uint32_t a_default) const;                             // callee at 0xc711d0
    void ClearAndDeallocate(hkMemoryAllocator& a_allocator);                                         // callee at 0xc70e70

    void*        entries;     // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C
};
static_assert(sizeof(HandleMap_c70790) == 0x10, "HandleMap_c70790 size");

// A set that brings its own first table.
class PointerSet_c70790
{
public:
    PointerSet_c70790(AllocatorTagaaa600 a_tag);  // callee at 0xab5560
    ~PointerSet_c70790();                         // callee at 0xab55b0

    // The keys are class names.
    std::uint64_t Get(const char* a_key, std::uint64_t a_default) const;  // callee at 0xab5ab0
    void          Insert(const char* a_key, std::uint64_t a_value);       // callee at 0xab5b10

    // The number of a name, or a_default when it is not there.
    int Find(const char* a_key, int a_default) const { return static_cast<int>(Get(a_key, static_cast<std::uint64_t>(a_default))); }
    // Gives a name its number.
    void Add(const char* a_key, int a_value) { Insert(a_key, static_cast<std::uint64_t>(a_value)); }

    void*        table;  // 00
    std::int32_t count;  // 08
    std::int32_t mask;   // 0C
};

class DataObjectResolver_c70790;

// Numbers data objects in the order they are written, together with what they refer to.
class DataObjectWriter_c70790
{
public:
    // Number 0 belongs to the null object.
    DataObjectWriter_c70790(DataObjectResolver_c70790* a_resolver);  // compared: 0xc70790
    ~DataObjectWriter_c70790();                                      // compared: 0xc70880

    // Gives an object the next number and goes on with its members, unless it is null or has a number.
    void Add(const DataObject_c70790& a_object);  // compared: 0xc718b0

    DataObject_c70790 Resolve(const DataObject_c70790& a_object);     // callee at 0xc70d50
    void              AddClass(const DataClass_c70790& a_class);      // compared: 0xc70b20
    void              AddMembers(const DataObject_c70790& a_object);  // callee at 0xc71a40

    HandleMap_c70790            indices;   // 00
    hkArray<DataHandle_c70790>  handles;   // 10, by number
    DataObjectResolver_c70790*  resolver;  // 20, may give another object to write
    hkArray<DataObject_c70790>  objects;   // 28
    hkArray<DataClass_c70790>   classes;   // 38
    PointerSet_c70790           written;   // 48
};
static_assert(offsetof(DataObjectWriter_c70790, resolver) == 0x20, "resolver offset");
static_assert(offsetof(DataObjectWriter_c70790, written) == 0x48, "written offset");
static_assert(sizeof(DataObjectWriter_c70790) == 0x58, "DataObjectWriter_c70790 size");
