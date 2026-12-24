// Source exposure: mixed (the pinned image listing; the image's RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the type name and the string handle come from FreeFunction_8712e0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CombatBehaviorTreeValueNode_88b4b0: STANDIN EXE_RTTI; the table that holds 0x88b4b0 belongs to the image's CombatBehaviorTreeValueNode<float>
// GetName, Enter, Exit, SaveGame, LoadGame, Validate, GetType: CRASHLOGGER_PDB(59818@2026.10.24); the slot order of the PDB's CombatBehaviorTreeNode
// Slot04, Slot05, GetValue: GUESS(low); as in skyrim/ai/combat/CombatBehaviorTreeNode.h and CombatBehaviorTreeValueNodeT_87d4f0.h
// GetValueNodeTypeName, BSFixedString_8712e0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "FreeFunction_8712e0.h"

class CombatBehaviorThread;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;

// The virtual table of a node that gives its parent a value. The merged CombatBehaviorTreeValueNode takes GetType
// from a base that declares it void, but 0x88b4b0 returns the type name. The members are not used here.
template <class T>
class CombatBehaviorTreeValueNode_88b4b0
{
public:
    virtual ~CombatBehaviorTreeValueNode_88b4b0();                                       // 00
    virtual void GetName();                                                              // 01
    virtual void Enter(CombatBehaviorThread* a_thread);                                  // 02
    virtual void Exit(CombatBehaviorThread* a_thread);                                   // 03
    virtual void Slot04(CombatBehaviorThread* a_thread);                                 // 04
    virtual void Slot05(CombatBehaviorThread* a_thread);                                 // 05
    virtual void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer);  // 06
    virtual void LoadGame(CombatBehaviorThread* a_thread, BGSLoadGameBuffer* a_buffer);  // 07
    virtual bool Validate();                                                             // 08
    virtual const BSFixedString_8712e0& GetType();                                       // 09, compared: 0x88b4b0
    virtual T GetValue() const = 0;                                                      // 10
};

// Gives the type name shared by all nodes with this value type.
template <class T>
const BSFixedString_8712e0& CombatBehaviorTreeValueNode_88b4b0<T>::GetType()
{
    return GetValueNodeTypeName<T>();
}
