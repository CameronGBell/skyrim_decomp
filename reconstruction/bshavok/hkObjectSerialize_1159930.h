// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing and its run-time type information; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling-build symbol names and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a90000_b_f4.cpp:236
// hkObjectSerialize, writeObject, hkDisplaySerializeOStream, hkOArchive, hkStructureLayout, LayoutRules, pointerSize, littleEndian, reusePadding, emptyBaseOptimization, m_rules, hkClass, hasVtable, hkVtableClassRegistry, getClass, GlobalFixup, fromOffset, data, klass, hkPlatformObjectWriter, Cache, hkObjectCopier, ObjectCopierFlagBits, CopierFlags, hkFlags, get, hkPointerMap, hasKey, insert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// outStream, preObjectToken, writtenObjects, writePacketSize, recur, writeClass, classRegistry, cache, flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); parameters carry the prefix a_ here, as do data and klass
// m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24); the members of hkMapBase, as bshavok/hkMapBase_b71400.h has them
// hkArrayStreamWriter, hkStreamWriter, hkMemoryAllocator, hkArray, hkBool: from the included headers, labelled there
// registerVtable, writeRaw: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as bshavok/hkBuiltinTypeRegistry_b2e7a0.h and hkObjectCopierFixup_b31c20.h label them
// g_vtableClasses3270910, Write8u, Write32, g_class325b1b0: GUESS(low); as bshavok/hkBuiltinTypeRegistry_b2e7a0.h, hkRemoteObjectProcess_11241f0.h and ClassCache_cb9f30.h name them
// findKey, Pair, key, value: from bshavok/hkMapBase_b71400.h; m_storage: from bshavok/hkClass_ab1660.h, labelled there
// g_win32Rules19e62c0, Unk01, Unk02, Bits, Storage, K, V, a_rules, a_value, a_size, a_vtable, a_class, a_object, a_key, a_allocator, a_stream, a_layout, a_dataId, a_fixups: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArrayStreamWriter_aaf460.h"
#include "bshavok/hkBool.h"

// Partial view: the description of a class.
class hkClass
{
public:
    // Whether objects of the class start with a virtual table.
    hkBool hasVtable() const;  // callee at 0xab1cd0
};

// Partial view: finds the class of an object by its virtual table.
class hkVtableClassRegistry
{
public:
    virtual ~hkVtableClassRegistry();                                          // 00
    virtual void           Unk01();                                            // 01
    virtual void           Unk02();                                            // 02
    virtual void           registerVtable(const void* a_vtable, const hkClass* a_class);  // 03
    virtual const hkClass* getClass(const void* a_object) const;               // 04, null when the virtual table is not known
};

// How a compiler lays out structures.
struct hkStructureLayout
{
    struct LayoutRules
    {
        std::uint8_t pointerSize;            // 00
        std::uint8_t littleEndian;           // 01
        std::uint8_t reusePadding;           // 02
        std::uint8_t emptyBaseOptimization;  // 03
    };

    hkStructureLayout(const LayoutRules& a_rules);  // callee at 0xb2f450, merged as Objb2f450::Functionb2f450

    LayoutRules m_rules;  // 00
};
static_assert(sizeof(hkStructureLayout) == 0x4, "hkStructureLayout size");

// Flags that are kept in a number of a given type.
template <class Bits, class Storage>
class hkFlags
{
public:
    Storage get() const { return m_storage; }

private:
    Storage m_storage;  // 00
};

// Partial view: copies objects from one layout to another; only the type of its flags is used here.
class hkObjectCopier
{
public:
    enum ObjectCopierFlagBits : std::uint32_t;
};
using CopierFlags = hkFlags<hkObjectCopier::ObjectCopierFlagBits, std::uint32_t>;

// Partial view: writes objects for another platform; only the type of its cache is used here.
class hkPlatformObjectWriter
{
public:
    class Cache;
};

// Partial view: writes numbers and bytes to a stream.
class hkOArchive
{
public:
    void Write8u(std::uint8_t a_value);                           // callee at 0xab7940
    void Write32(std::int32_t a_value);                           // callee at 0xab7a00, merged as hkOArchive::sub_1409DBA60
    int  writeRaw(const void* a_data, std::int32_t a_size);       // callee at 0xab7e30
};

// The archive the visual debugger writes to; it adds nothing that is used here.
class hkDisplaySerializeOStream : public hkOArchive
{
};

// Partial view: a map with addresses as keys. bshavok/hkMapBase_b71400.h has the bodies of the hash map below it.
template <class K, class V>
class hkPointerMap
{
public:
    struct Pair
    {
        K key;    // 00
        V value;  // 08
    };

    int  findKey(K a_key) const;                                      // callee at 0xaa6700, more than m_hashMod when the key is missing
    void insert(hkMemoryAllocator& a_allocator, K a_key, V a_value);  // callee at 0xaa6a60
    bool hasKey(K a_key) const { return findKey(a_key) <= m_hashMod; }

    Pair*        m_elem;      // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;   // 0C, the number of places less one
};

// Writes objects and what they point to as packets that can be read back on another machine.
class hkObjectSerialize
{
public:
    // A pointer in a written object: where it lies, and the object it leads to with that object's class.
    struct GlobalFixup
    {
        std::int32_t   fromOffset;  // 00
        const void*    data;        // 08
        const hkClass* klass;       // 10
    };

    // Writes one object to a stream and lists its pointers to other objects; answers the number of bytes.
    // The CrashLogger PDB lists this callee under a placeholder of another class, hkCrc32StreamWriter::sub_140EAE280; the
    // name here is the sibling's.
    static int writeObject(hkStreamWriter* a_stream, const hkStructureLayout& a_layout, std::uint64_t a_dataId, const void* a_data, const hkClass& a_klass,
        hkArray<GlobalFixup>& a_fixups, hkPlatformObjectWriter::Cache* a_cache, CopierFlags a_flags);  // callee at 0x1159280

    // Writes an object, its class and the objects it points to, each of them once; answers the number of bytes, or -1.
    static int writeObject(hkDisplaySerializeOStream* a_outStream, std::uint8_t a_preObjectToken, const void* a_data, const hkClass& a_klass,
        hkPointerMap<const void*, const hkClass*>& a_writtenObjects, bool a_writePacketSize, bool a_recur, bool a_writeClass,
        const hkVtableClassRegistry* a_classRegistry, hkPlatformObjectWriter::Cache* a_cache, CopierFlags a_flags);
};
static_assert(sizeof(hkObjectSerialize::GlobalFixup) == 0x18, "GlobalFixup size");

extern const hkStructureLayout::LayoutRules g_win32Rules19e62c0;     // data at 0x19e62c0, the first of a table of layouts
extern hkVtableClassRegistry*               g_vtableClasses3270910;  // data at 0x3270910
extern const hkClass                        g_class325b1b0;          // data at 0x325b1b0, the class that describes classes
