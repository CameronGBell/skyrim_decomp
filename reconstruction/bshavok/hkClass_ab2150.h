// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through hkBool.h and hkString.h, the sources named there).
// Code origin: declarations follow the cited sibling; offsets and sizes come from the pinned image listing and the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// hkOArchive: EXE_RTTI
// hkClass, hkClassMember, hkClassEnum, hkClassEnum::Item, m_name, m_parent, m_objectSize, m_numImplementedInterfaces, m_declaredEnums, m_numDeclaredEnums, m_declaredMembers, m_numDeclaredMembers, m_class, m_enum, m_type, m_subtype, m_cArraySize, m_flags, m_offset, m_attributes, m_items, m_numItems: CRASHLOGGER_PDB(59818@2026.10.24)
// getClassMemberTypeProperties: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClassMemberTypeProperties: GUESS(low); as bshavok/hkClassMember_ab1570.h labels it
// getParent: GUESS(low); as bshavok/hkClass.h names it
// Bases left out: hkOArchive (hkReferencedObject)
// writeSignature, getClass, hasClass, hasEnumClass, TYPE_VOID, TYPE_ZERO, TYPE_POINTER, TYPE_ENUM, TYPE_FLAGS, SERIALIZE_IGNORED, m_size, m_writer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Write32, WriteRaw, WriteSignature: GUESS(low); as declared in bshavok/hkClassEnum_ab7660.h
// Write16, getEnumClass, Type, FlagValues, m_swapBytes, memSizeAndFlags, referenceCount, unk0C, unk12, unk00, a_writer, a_swapBytes, a_value, a_data, a_size, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkString.h"

class hkStreamWriter;

// The archive that writes numbers and texts to a stream.
class hkOArchive
{
public:
    hkOArchive(hkStreamWriter* a_writer, hkBool a_swapBytes);  // callee at 0xab7730, merged as hkBaseObject::hkBaseObject
    virtual ~hkOArchive();                                     // callee at 0xab78d0

    void Write16(std::uint16_t a_value);                    // callee at 0xab7970, merged as hkOArchive::sub_1409DB9D0
    void Write32(std::uint32_t a_value);                    // callee at 0xab79d0, merged as hkOArchive::sub_1409DBA30
    void WriteRaw(const void* a_data, std::int32_t a_size);  // callee at 0xab7e30, merged as Ownerab7e30::Functionab7e30

    std::uint16_t   memSizeAndFlags;  // 08
    std::int16_t    referenceCount;   // 0A
    std::uint32_t   unk0C;            // 0C
    hkStreamWriter* m_writer;         // 10
    hkBool          m_swapBytes;      // 18
};
static_assert(sizeof(hkOArchive) == 0x20, "hkOArchive size");

// Partial view of the description of an enumeration.
class hkClassEnum
{
public:
    struct Item;

    void WriteSignature(hkStreamWriter* a_writer) const;  // callee at 0xab7660, merged as hkClassEnum_ab7660::WriteSignature

    const char*   m_name;        // 00
    const Item*   m_items;       // 08
    std::int32_t  m_numItems;    // 10
    const void*   m_attributes;  // 18
    std::uint32_t m_flags;       // 20
};
static_assert(sizeof(hkClassEnum) == 0x28, "hkClassEnum size");

// What the library knows about one kind of member. The merged hkClassMember_ab1570.h has three unnamed 8-byte fields;
// the size is the first part of the third one.
struct hkClassMemberTypeProperties
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint16_t m_size;       // 10
    std::uint8_t  unk12[0x6];   // 12
};
static_assert(sizeof(hkClassMemberTypeProperties) == 0x18, "hkClassMemberTypeProperties size");

class hkClass;

// The description of one member of a class.
class hkClassMember
{
public:
    enum Type : std::uint8_t
    {
        TYPE_VOID = 0,
        TYPE_ZERO = 0x13,
        TYPE_POINTER = 0x14,
        TYPE_ENUM = 0x18,
        TYPE_FLAGS = 0x1f,
    };

    enum FlagValues : std::uint16_t
    {
        // The member is left out when an object is saved.
        SERIALIZE_IGNORED = 0x400,
    };

    static hkClassMemberTypeProperties* getClassMemberTypeProperties(std::int32_t a_index);  // callee at 0xab1570

    const hkClass*     getClass() const;      // callee at 0xab1040, merged as FieldLeafab1040::Read
    const hkClassEnum& getEnumClass() const;  // callee at 0xab1050, merged as FieldLeafab1050::Read

    // Whether the member names the class of what it holds.
    bool hasClass() const { return m_class != nullptr; }
    // Whether the member names an enumeration for its values.
    bool hasEnumClass() const { return m_enum != nullptr; }

    const char*        m_name;        // 00
    const hkClass*     m_class;       // 08
    const hkClassEnum* m_enum;        // 10
    Type               m_type;        // 18
    Type               m_subtype;     // 19
    std::int16_t       m_cArraySize;  // 1A
    std::uint16_t      m_flags;       // 1C
    std::uint16_t      m_offset;      // 1E
    const void*        m_attributes;  // 20
};
static_assert(sizeof(hkClassMember) == 0x28, "hkClassMember size");

// Partial view of the description of a class: the defaults, attributes, flags and version at the end are left out.
class hkClass
{
public:
    // Writes everything about the layout of the class that decides whether saved data still fits it.
    // The merged hkClass_ab20c0.h declares this function as Write, with the writer as a reference.
    void writeSignature(hkStreamWriter* a_writer) const;  // compared: 0xab2150

    hkClass* getParent() const;  // callee at 0xab16d0, merged as FieldLeafab16d0::Read

    const char*          m_name;                      // 00
    const hkClass*       m_parent;                    // 08
    std::int32_t         m_objectSize;                // 10
    std::int32_t         m_numImplementedInterfaces;  // 14
    const hkClassEnum*   m_declaredEnums;             // 18
    std::int32_t         m_numDeclaredEnums;          // 20
    const hkClassMember* m_declaredMembers;           // 28
    std::int32_t         m_numDeclaredMembers;        // 30
};
static_assert(offsetof(hkClass, m_numDeclaredMembers) == 0x30, "hkClass::m_numDeclaredMembers offset");
