// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations and names as labelled below
// Adapted bodies: SpinLockGuard::SpinLockGuard and SpinLockGuard::~SpinLockGuard follow BSSpinLockGuard in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); the lock is a pointer that is tested first.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VirtualMachine, VirtualMachine::Initialize, initialized, typeInfoLock, objectTypeToTypeID, runningStacksLock, waitingLatentReturns, attachedScriptsLock, objectLock, objectTable, saveGameVersion: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript, BSScript::Internal, IVMObjectBindInterface, IVMSaveLoadInterface: EXE_RTTI
// GetScriptObjectType1, GetTypeIDForScriptObject, FindBoundObject, IsWaitingOnLatent, a_className, a_typeID, a_handle, a_result, a_stackID, a_out, a_storage, SaveGame, LoadGame, MarkSaveInvalid, GetSaveGameVersion, CleanupSave, DropAllRunningData, GetStackByID, GetWritableStringTable, GetWritableStringTable2, GetReadableStringTable, GetWritableTypeTable, GetWritableTypeTable2, GetReadableTypeTable, CreateEmptyTasklet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_06, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); placeholder names of the community header
// Function14bc440, Function14bda90, ScriptTable, ScriptTable::GetAt, SpinLockGuard, lock, a_lock, a_key, a_value, a_unk, unk00, unk0020, unk00C8, unk01E8, unk827E, unk9320, unk9380, unk93A8, unk9478, unk94CA: GUESS(low)
// ScriptTable: GUESS(low) STANDIN; the engine's hash map, of which only the lookup is called here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSSpinLock.h"
#include "../bscore/BSStorage.h"
#include "IVirtualMachine.h"

// Takes a lock for a scope.
// RULE-EXCEPTION: R1, bscore/BSSpinLockGuard_199fa0.h declares the guard with an out-of-line constructor; here the constructor is inline.
class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock)
    {
        lock->Lock(0);
    }

    ~SpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};
static_assert(sizeof(SpinLockGuard) == 0x8, "SpinLockGuard size");

// Releases a script stack. The listing reads the held pointer again before each step, unlike the other
// smart pointers of these headers, which keep it in a register.
template <>
inline BSTSmartPointer<BSScript::Stack>::~BSTSmartPointer()
{
    if (ptr && ptr->DecRef() == 0) {
        ptr->~Stack();
        ::operator delete(ptr, sizeof(BSScript::Stack));
    }
}

namespace BSScript
{
// A hash table that is searched by key.
template <class Key, class Value>
class ScriptTable
{
public:
    // Copies the value stored under the key. False if there is none.
    bool GetAt(const Key& a_key, Value& a_value) const;  // external: 0x14ca030, 0x14c9f60, 0x14ca460

    std::uint8_t unk00[0x30];  // 00
};

struct IVMObjectBindInterface
{
    virtual ~IVMObjectBindInterface();  // 00
};

// Slots this unit does not define keep their community names; their parameters are left out.
class IVMSaveLoadInterface
{
public:
    virtual ~IVMSaveLoadInterface();                                              // 00
    virtual void SaveGame() = 0;                                                  // 01
    virtual void LoadGame() = 0;                                                  // 02
    virtual void MarkSaveInvalid() = 0;                                           // 03
    virtual void GetSaveGameVersion() = 0;                                        // 04
    virtual void CleanupSave() = 0;                                               // 05
    virtual void Unk_06() = 0;                                                    // 06
    virtual void DropAllRunningData() = 0;                                        // 07
    virtual void Unk_08() = 0;                                                    // 08
    virtual void Unk_09() = 0;                                                    // 09
    virtual bool Unk_0A(VMHandle a_handle, BSTSmartPointer<Object>& a_out) = 0;   // 0A
    virtual void Unk_0B() = 0;                                                    // 0B
    virtual void Unk_0C() = 0;                                                    // 0C
    virtual void Unk_0D() = 0;                                                    // 0D
    virtual bool Unk_0E(const BSStorage& a_storage, VMHandle& a_handle) = 0;      // 0E
    virtual void GetStackByID() = 0;                                              // 0F
    virtual void GetWritableStringTable() = 0;                                    // 10
    virtual void GetWritableStringTable2() = 0;                                   // 11
    virtual void GetReadableStringTable() = 0;                                    // 12
    virtual void GetWritableTypeTable() = 0;                                      // 13
    virtual void GetWritableTypeTable2() = 0;                                     // 14
    virtual void GetReadableTypeTable() = 0;                                      // 15
    virtual void CreateEmptyTasklet() = 0;                                        // 16
};

namespace Internal
{
// Only the bases and members these functions use are declared.
class VirtualMachine : public IVirtualMachine, public IVMObjectBindInterface, public IVMSaveLoadInterface
{
public:
    bool GetScriptObjectType1(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_out) override;              // compared: 0x14b0f80
    bool GetTypeIDForScriptObject(const BSFixedString& a_className, VMTypeID& a_typeID) const override;                        // compared: 0x14b1300
    bool FindBoundObject(VMHandle a_handle, const char* a_className, BSTSmartPointer<Object>& a_result) const override;        // compared: 0x14b2710
    bool IsWaitingOnLatent(VMStackID a_stackID) const override;                                                                // compared: 0x14b4770
    bool Unk_0A(VMHandle a_handle, BSTSmartPointer<Object>& a_out) override;                                                   // compared: 0x14b8b80
    bool Unk_0E(const BSStorage& a_storage, VMHandle& a_handle) override;                                                      // compared: 0x14b8d20

    bool Initialize();  // compared: 0x14b01c0

    // The type lookup itself; the caller holds typeInfoLock.
    bool Function14bc440(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_out);  // external: 0x14bc440
    // The search for a bound object itself; the caller holds attachedScriptsLock.
    bool Function14bda90(VMHandle a_handle, const char* a_className, bool a_unk, BSTSmartPointer<Object>& a_result) const;  // external: 0x14bda90

    std::uint8_t unk0020[0xA0];                                              // 0020
    mutable BSSpinLock typeInfoLock;                                         // 00C0
    std::uint8_t unk00C8[0xF0];                                              // 00C8
    ScriptTable<BSFixedString, VMTypeID> objectTypeToTypeID;                 // 01B8
    std::uint8_t unk01E8[0x8095];                                            // 01E8
    bool initialized;                                                        // 827D
    std::uint8_t unk827E[0x109A];                                            // 827E
    mutable BSSpinLock runningStacksLock;                                    // 9318
    std::uint8_t unk9320[0x30];                                              // 9320
    ScriptTable<VMStackID, BSTSmartPointer<Stack>> waitingLatentReturns;     // 9350
    std::uint8_t unk9380[0x20];                                              // 9380
    mutable BSSpinLock attachedScriptsLock;                                  // 93A0
    std::uint8_t unk93A8[0x98];                                              // 93A8
    BSSpinLock objectLock;                                                   // 9440
    ScriptTable<VMHandle, BSTSmartPointer<Object>> objectTable;              // 9448
    std::uint8_t unk9478[0x50];                                              // 9478
    std::uint16_t saveGameVersion;                                           // 94C8; the PDB layout shows one byte, the listing reads two
    std::uint8_t unk94CA[0x6];                                               // 94CA
};
}
}

static_assert(offsetof(BSScript::Internal::VirtualMachine, typeInfoLock) == 0xC0, "typeInfoLock offset");
static_assert(offsetof(BSScript::Internal::VirtualMachine, objectTypeToTypeID) == 0x1B8, "objectTypeToTypeID offset");
static_assert(offsetof(BSScript::Internal::VirtualMachine, initialized) == 0x827D, "initialized offset");
static_assert(offsetof(BSScript::Internal::VirtualMachine, runningStacksLock) == 0x9318, "runningStacksLock offset");
static_assert(offsetof(BSScript::Internal::VirtualMachine, waitingLatentReturns) == 0x9350, "waitingLatentReturns offset");
static_assert(offsetof(BSScript::Internal::VirtualMachine, attachedScriptsLock) == 0x93A0, "attachedScriptsLock offset");
static_assert(offsetof(BSScript::Internal::VirtualMachine, objectLock) == 0x9440, "objectLock offset");
static_assert(offsetof(BSScript::Internal::VirtualMachine, objectTable) == 0x9448, "objectTable offset");
static_assert(offsetof(BSScript::Internal::VirtualMachine, saveGameVersion) == 0x94C8, "saveGameVersion offset");
