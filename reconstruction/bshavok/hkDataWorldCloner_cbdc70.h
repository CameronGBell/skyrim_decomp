// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol file layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDataWorldCloner, hkDataWorldCloner::hkDataWorldCloner: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataWorld: SYMBOLS(fo4-pdb)
// m_dstWorld, m_srcWorld, m_copied: SYMBOLS(fo4-pdb)
// CopiedMap, unk00, unk08, unk0C: GUESS(low); unknown fields named by their offsets
// CloneObject: GUESS(low)
// CopyClass, CopyMemberClasses, a_name, a_members, a_dstClass, a_srcClass: GUESS(low)
// Node_cbd1f0: from ClassResolver_cbd1f0.h, labelled there
#pragma once

#include <cstdint>

class hkDataWorld;
class hkDataClassImpl;
class DataClass_c70790;
struct MemberInfo;
template <class T>
class hkTempArray;
struct Node_cbd1f0;

// Storage at offset 0x10 of the cloner: a pointer and a count, and a -1 at offset 0x0C.
struct CopiedMap
{
    CopiedMap() : unk00(nullptr), unk08(0), unk0C(-1) {}

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t  unk0C;  // 0C (offset 0x1C of the cloner)
};
static_assert(sizeof(CopiedMap) == 0x10, "CopiedMap size");

class hkDataWorldCloner
{
public:
    hkDataWorldCloner(hkDataWorld& a_dstWorld, hkDataWorld& a_srcWorld);
    Node_cbd1f0 CloneObject(const Node_cbd1f0&);  // callee at 0xcbea60
    hkDataClassImpl* CopyClass(const char* a_name);  // callee at 0xcbe460
    void             CopyMemberClasses(hkTempArray<MemberInfo>& a_members, const DataClass_c70790& a_dstClass,
                                       const DataClass_c70790& a_srcClass);  // compared: 0xcbe730

    hkDataWorld& m_dstWorld;  // 00
    hkDataWorld& m_srcWorld;  // 08
    CopiedMap    m_copied;    // 10
};
