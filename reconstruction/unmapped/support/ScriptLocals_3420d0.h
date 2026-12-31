// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/BSSimpleList.h and bscore/MemoryManager.h, labelled there; the pinned image listing and its RTTI).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ScriptLocals_3420d0::CopyActionList.
// source, current, node, copy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ScriptLocals_3420d0, ScriptLocals_3420d0::CopyActionList, ACTION_OBJECT_3420d0, SCRIPT_LOCAL_3420d0, SCRIPT_EFFECT_DATA_3420d0, Script_3420d0, ClearActionList, pCopy, item, pForm, uiFlags, m_pMasterScript, m_cFlags, m_pActionList, m_pLocalList, m_pScriptEffectData, ActionList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the code that the .cpp names; the classes have this function's address added
// a_size: GUESS(low); name chosen here
// TESForm: EXE_RTTI; only named here
// BSSimpleList, AddHead, AddTail, IsEmpty, m_item, m_pkNext: from bscore/BSSimpleList.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "bscore/MemoryManager.h"

class TESForm;
class Script_3420d0;
struct SCRIPT_LOCAL_3420d0;
struct SCRIPT_EFFECT_DATA_3420d0;

// A form a script waits for, with its flags.
struct ACTION_OBJECT_3420d0
{
    // Takes the storage from the game's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESForm*      pForm;    // 00
    std::uint32_t uiFlags;  // 08
};
static_assert(sizeof(ACTION_OBJECT_3420d0) == 0x10, "ACTION_OBJECT_3420d0 size");

// The state a running script keeps for one object.
class ScriptLocals_3420d0
{
public:
    void ClearActionList();  // callee at 0x341ed0
    void CopyActionList(ScriptLocals_3420d0* pCopy);

    Script_3420d0*                              m_pMasterScript;      // 00
    char                                        m_cFlags;             // 08
    BSSimpleList<ACTION_OBJECT_3420d0*>*        m_pActionList;        // 10
    BSSimpleList<SCRIPT_LOCAL_3420d0*>*         m_pLocalList;         // 18
    SCRIPT_EFFECT_DATA_3420d0*                  m_pScriptEffectData;  // 20
};
static_assert(offsetof(ScriptLocals_3420d0, m_pActionList) == 0x10, "ScriptLocals_3420d0::m_pActionList offset");
