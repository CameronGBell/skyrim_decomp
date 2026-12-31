// Source exposure: mixed (a location in the Fallout 4 sibling, reported by the similarity check; the pinned image listing and its run-time type information; CrashLogger PDB names; through bshavok/hkDataWorldDict_c5b960.h and bshavok/hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStreamReader, hkStringPtr, hkDataObject, hkSerializeUtil, hkVersionPatchManager: EXE_RTTI STANDIN; only what this function needs is declared, because the merged headers with these classes bring another hkReferencedObject
// Labelled in the merged bshavok headers: LoadInPlaceFromReader, LoadOptions, a_options (hkSerializeUtil_c2aeb0.h); DetectFormat, FormatDetails (hkSerializeUtil_c2b990.h); Functionc2ca20 (FreeFunction_c2ca20.h); hkString, strCmp (hkString.h);
//   g_hostLayoutRules20c2888, LayoutRules_c3cf70 and its members (Freec3cf70_c3cf70.h); g_typeRegistry3260f70, hkBuiltinTypeRegistry, getClassNameRegistry (FreeFunction_c2c180.h); TagfilePatch_c2c330, ErrorInfo_c2c330 and their members (TagfilePatch_c2c330.h)
// hkClassNameRegistry, hkTypeInfoRegistry: EXE_RTTI
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_4_o2.cpp:24 resembles hkStringPtr::cString (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// reader, details, classNames, types, isOk, type, m_stringAndFlag, version, layout, getTypeInfoRegistry, VersionRegistry, LoadWithVersions, g_versionRegistry32738e0, Functionc2c3f0, Functionc65ec0, Unk01, Unk02, Unk05: GUESS(low)
// g_text1a10778, g_text1a10790, g_text1a107a8, g_text1a107d0, g_text19e5858, impl, a_classes, a_types, a_classNames, a_details, a_format, a_world, a_contents, a_text, a_first, a_second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "TagfilePatch_c2c330.h"
#include "hkDataWorldDict_c5b960.h"
#include "hkString.h"

class hkClassNameRegistry;
class hkTypeInfoRegistry;

class hkStreamReader : public hkReferencedObjectInlineView
{
public:
    virtual void   Unk01();
    virtual void   Unk02();
    virtual hkBool isOk() const;
};

class hkStringPtr
{
public:
    hkStringPtr();                                  // callee at 0xaa76c0
    ~hkStringPtr();                                 // callee at 0xaa77d0
    hkStringPtr& operator=(const char* a_text);     // callee at 0xaa77f0

    // The text without the flag that marks a copy of the pointer's own.
    const char* cString() const
    {
        return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(m_stringAndFlag) & ~static_cast<std::uintptr_t>(1));
    }

    const char* m_stringAndFlag;  // 00
};

class hkDataObject
{
public:
    ~hkDataObject();  // callee at 0xc5aa10

    void* impl;  // 00
};

struct LayoutRules_c3cf70
{
    std::uint8_t pointerSize;     // 00
    std::uint8_t littleEndian;    // 01
    std::uint8_t reusePadding;    // 02
    std::uint8_t emptyBaseClass;  // 03
};

extern LayoutRules_c3cf70 g_hostLayoutRules20c2888;  // 0x20c2888

struct FormatDetails
{
    std::int32_t       type;     // 00
    hkStringPtr        version;  // 08
    LayoutRules_c3cf70 layout;   // 10
};

struct LoadOptions
{
    std::int32_t flags;  // 0
};

class hkSerializeUtil
{
public:
    static void DetectFormat(hkStreamReader* a_reader, FormatDetails& a_details);  // callee at 0xc2b6a0
};

class hkBuiltinTypeRegistry
{
public:
    virtual ~hkBuiltinTypeRegistry();  // 00
    virtual void                 Unk01();
    virtual void                 Unk02();
    virtual hkTypeInfoRegistry*  getTypeInfoRegistry();   // 03
    virtual hkClassNameRegistry* getClassNameRegistry();  // 04
};

extern hkBuiltinTypeRegistry* g_typeRegistry3260f70;  // external: 0x3260f70

class VersionRegistry
{
public:
    virtual ~VersionRegistry();
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void  Unk04();
    virtual void  Unk05();
    virtual void* LoadWithVersions(hkStreamReader* a_reader, FormatDetails& a_format, ErrorInfo_c2c330* a_details);  // 06
};

extern VersionRegistry* g_versionRegistry32738e0;  // external: 0x32738e0

std::int32_t Functionc2ca20(hkStreamReader* a_reader, hkDataWorldDict_c5b960* a_world, ErrorInfo_c2c330* a_details, hkClassNameRegistry* a_classes);  // callee at 0xc2ca20
void*        Functionc2c3f0(hkStreamReader* a_reader, FormatDetails& a_format, ErrorInfo_c2c330* a_details, hkClassNameRegistry* a_classes,
    hkTypeInfoRegistry* a_types, LoadOptions a_options);  // callee at 0xc2c3f0
void* Functionc65ec0(const hkDataObject& a_contents, hkClassNameRegistry* a_classes, hkTypeInfoRegistry* a_types);  // callee at 0xc65ec0


extern const char g_text1a10778[];  // data at 0x1a10778
extern const char g_text1a10790[];  // data at 0x1a10790
extern const char g_text1a107a8[];  // data at 0x1a107a8
extern const char g_text1a107d0[];  // data at 0x1a107d0
extern const char g_text19e5858[];  // data at 0x19e5858

// bshavok/hkSerializeUtil_c2aeb0.h declares this callee with untyped pointers.
void* LoadInPlaceFromReader(hkStreamReader* reader, ErrorInfo_c2c330* details, hkClassNameRegistry* classNames, hkTypeInfoRegistry* types,
    LoadOptions a_options);  // compared: 0xc2b020
