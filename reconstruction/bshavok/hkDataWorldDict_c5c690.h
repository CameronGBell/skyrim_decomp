// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorldDict: EXE_RTTI STANDIN; only what these functions need is declared
// Find, Insert, unk00, DuplicateString, DictContext, GetName, FindType, names, DictClass, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, GetMemberIndex, RemoveMember, AddMember, impl, Functionc5c690, context, table, count, mask, unk10: GUESS(low); offsets and sizes are from the listing
// PointerMap, ClassHandle: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkDataWorldDict (hkDataWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class PointerMap
{
public:
    const char* Find(const char* a_key, const char* a_default) const;  // callee at 0xab5ab0
    void        Insert(const char* a_key, const char* a_value);        // callee at 0xab5b10

    void*        table;       // 00
    std::int32_t count;       // 08
    std::int32_t mask;        // 0C
    std::uint8_t unk10[0x8];  // 10
};

const char* DuplicateString(const char* a_text);  // callee at 0xaa5e80

// The shared data of one world, with one copy of every name.
class DictContext
{
public:
    // The copy of this name, new or not.
    const char* GetName(const char* a_name)
    {
        const char* name = names.Find(a_name, nullptr);
        if (!name) {
            name = DuplicateString(a_name);
            names.Insert(name, name);
        }
        return name;
    }

    hkRefPtr<hkReferencedObject> FindType(void* a_type);  // callee at 0xc61840

    std::uint8_t unk00[0x78];  // 00
    PointerMap   names;        // 78
};

class DictClass : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual void         Unk06();
    virtual void         Unk07();
    virtual std::int32_t GetMemberIndex(const char* a_name) const;

    void RemoveMember(const char* a_name);                                                                                                                  // callee at 0xc622f0
    void AddMember(const char* a_name, std::int32_t a_unk2, const hkRefPtr<hkReferencedObject>& a_type, std::int32_t a_unk4, const void* a_default);  // callee at 0xc5f4c0
};

struct ClassHandle
{
    DictClass* impl;  // 0
};

class hkDataWorldDict : public hkReferencedObject
{
public:
    void Functionc5c690(ClassHandle& a_class, const char* a_name, std::int32_t a_unk3, void* a_type, std::int32_t a_unk5, const void* a_default);

    DictContext* context;  // 10
};
