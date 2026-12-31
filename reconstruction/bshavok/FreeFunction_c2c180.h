// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: declarations follow the cited sibling; offsets and slot numbers come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkPackfileHeader, hkPackfileSectionHeader, hkPackfileObject, m_magic, m_userTag, m_fileVersion, m_layoutRules, m_numSections, m_sectionTag, m_dataStart, m_signature, m_type, m_name, strCmp, getSectionHeader: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetClassByName: GUESS(low); as in hkClassNameRegistry_b2e110.h
// hkClassNameRegistry, hkBuiltinTypeRegistry, getClassNameRegistry, kClassRecordType, kRecordOverhead, a_first, a_second, a_name, a_data, a_index, g_typeRegistry3260f70, g_typesSection20c8bd8, FreeFunction_c2c180: GUESS(low)
// hkBool, hkString, hkClass: from the included headers, labelled there
// m_localFixupsOffset, m_globalFixupsOffset, m_virtualFixupsOffset, m_exportsOffset, m_importsOffset, m_endOffset: GUESS(low); as in PackfileSectionHeader_c3d680.h
// m_unk18, m_contentsVersion, m_flags, m_unk3C: GUESS(low); as in hkPackfileWriter_c768d0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkClass_ab16c0.h"
#include "hkString.h"

// Compares two texts as strcmp does. Other merged headers declare this as hkString::strCmp; hkString.h, included here for
// strLen, does not have it.
int strCmp(const char* a_first, const char* a_second);  // callee at 0xaa58f0

// A partial view of the finder of a class by its name. Slot 04 has the name that the merged
// hkClassNameRegistry_b2e110.h gives it; here it gives the class as its own type.
class hkClassNameRegistry
{
public:
    virtual ~hkClassNameRegistry();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual const hkClass* GetClassByName(const char* a_name) const;  // 04
};

// A partial view of the registry of the types that are built into the program. The merged
// hkBuiltinTypeRegistry_b2e7a0.h leaves slot 04 unnamed.
class hkBuiltinTypeRegistry
{
public:
    virtual ~hkBuiltinTypeRegistry();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual hkClassNameRegistry* getClassNameRegistry();  // 04
};

extern hkBuiltinTypeRegistry* g_typeRegistry3260f70;  // external: 0x3260f70
extern const char*            g_typesSection20c8bd8;  // external: 0x20c8bd8

// One part of a packfile.
struct hkPackfileSectionHeader
{
    char m_sectionTag[20];        // 00
    int  m_dataStart;             // 14
    int  m_localFixupsOffset;     // 18, also where the data ends, counted from its start
    int  m_globalFixupsOffset;    // 1C
    int  m_virtualFixupsOffset;   // 20
    int  m_exportsOffset;         // 24
    int  m_importsOffset;         // 28
    int  m_endOffset;             // 2C
};
static_assert(sizeof(hkPackfileSectionHeader) == 0x30, "hkPackfileSectionHeader size");

// The start of a packfile, followed by one header for each part.
struct hkPackfileHeader
{
    // The header of the part with this number.
    const hkPackfileSectionHeader* getSectionHeader(const void* a_data, int a_index) const
    {
        return reinterpret_cast<const hkPackfileSectionHeader*>(static_cast<const char*>(a_data) + sizeof(hkPackfileHeader)) + a_index;
    }

    int           m_magic[2];        // 00
    int           m_userTag;         // 08
    int           m_fileVersion;     // 0C
    unsigned char m_layoutRules[4];  // 10
    int           m_numSections;     // 14
    int           m_unk18[4];             // 18
    char          m_contentsVersion[16];  // 28
    int           m_flags;                // 38
    int           m_unk3C;                // 3C
};
static_assert(sizeof(hkPackfileHeader) == 0x40, "hkPackfileHeader size");

// The record of one class in the part that lists the types.
struct hkPackfileObject
{
    unsigned int  m_signature;  // 00
    unsigned char m_type;       // 04
    unsigned char m_name[1];    // 05
};

// The kind of record in that part that describes a class.
constexpr unsigned char kClassRecordType = 9;
// The bytes of a record besides its name: the signature, the kind and the end mark of the name.
constexpr int kRecordOverhead = 6;

// Whether every class that the packfile lists is known here with the same signature.
hkBool FreeFunction_c2c180(const void* data);  // compared: 0xc2c180
