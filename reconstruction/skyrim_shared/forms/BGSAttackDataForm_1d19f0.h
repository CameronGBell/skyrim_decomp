// Source exposure: mixed (sibling symbol-file names; the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSAttackDataForm: EXE_RTTI
// BGSAttackDataMap, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// m_pObject: SYMBOLS(fo4-pdb)
// attackDataMap: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSAttackDataMap;

// A counted pointer that starts empty.
template <class T>
class NiPointer
{
public:
    NiPointer() :
        m_pObject(nullptr)
    {
    }

    T* m_pObject;  // 00
};


// The attacks a form brings. The base it has in the type information holds no members.
class BGSAttackDataForm
{
public:
    BGSAttackDataForm();
    virtual ~BGSAttackDataForm();

    NiPointer<BGSAttackDataMap> attackDataMap;  // 08
};
