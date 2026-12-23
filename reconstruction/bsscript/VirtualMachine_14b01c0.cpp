// Source exposure: mixed (community headers; CrashLogger PDB names; the Fallout 3 sibling, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none known. The origin check reports SwapBytes as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_od.cpp:605 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_od.cpp:605 resembles SwapBytes (not opened while drafting; nothing was adapted from it; CC0-1.0)
// kScriptMemoryContext, kWideHandleVersion, SwapBytes, ReadValue, a_word, a_storage, a_value, value, error, handle, context, guard, stack, old: GUESS(low)
// 0x14b01c0 BSScript::Internal::VirtualMachine::Initialize
// CI hash: 0x14b01c0 ?Initialize@VirtualMachine@Internal@BSScript@@QEAA_NXZ
// 0x14b0f80 BSScript::Internal::VirtualMachine::GetScriptObjectType1
// CI hash: 0x14b0f80 ?GetScriptObjectType1@VirtualMachine@Internal@BSScript@@UEAA_NAEBVBSFixedString@@AEAV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@@Z
// 0x14b1300 BSScript::Internal::VirtualMachine::GetTypeIDForScriptObject
// CI hash: 0x14b1300 ?GetTypeIDForScriptObject@VirtualMachine@Internal@BSScript@@UEBA_NAEBVBSFixedString@@AEAI@Z
// 0x14b2710 BSScript::Internal::VirtualMachine::FindBoundObject
// CI hash: 0x14b2710 ?FindBoundObject@VirtualMachine@Internal@BSScript@@UEBA_N_KPEBDAEAV?$BSTSmartPointer@VObject@BSScript@@@@@Z
// 0x14b4770 BSScript::Internal::VirtualMachine::IsWaitingOnLatent
// CI hash: 0x14b4770 ?IsWaitingOnLatent@VirtualMachine@Internal@BSScript@@UEBA_NI@Z
// 0x14b8b80 BSScript::Internal::VirtualMachine::Unk_0A
// CI hash: 0x14b8b80 ?Unk_0A@VirtualMachine@Internal@BSScript@@UEAA_N_KAEAV?$BSTSmartPointer@VObject@BSScript@@@@@Z
// 0x14b8d20 BSScript::Internal::VirtualMachine::Unk_0E
// CI hash: 0x14b8d20 ?Unk_0E@VirtualMachine@Internal@BSScript@@UEAA_NAEBVBSStorage@@AEA_K@Z
#include "VirtualMachine_14b01c0.h"

#include <cstdlib>

#include "../unmapped/support/FreeFunction_385410.h"

// The memory context for script allocations.
constexpr std::uint32_t kScriptMemoryContext = 20;
// The first save version that stores a handle in 64 bits.
constexpr std::uint16_t kWideHandleVersion = 5;

// Reverses the bytes of a word in place.
// volatile: the listing loads the word from memory again right after storing it, and stores the result back.
inline void SwapBytes(volatile std::uint32_t& a_word)
{
    a_word = _byteswap_ulong(a_word);  // the save holds the other byte order
}

// Reverses the bytes of a double word in place.
// volatile: as above.
inline void SwapBytes(volatile std::uint64_t& a_word)
{
    a_word = _byteswap_uint64(a_word);  // the save holds the other byte order
}

// Reads one number and puts its bytes in the order of this machine. Returns the storage's error code.
template <class T>
inline int ReadValue(const BSStorage& a_storage, T& a_value)
{
    T value;
    int error = a_storage.Read(sizeof(T), &value);
    if (error == 0) {
        a_value = value;
        if (a_storage.swapBytes) {
            SwapBytes(a_value);
        }
    }
    return error;
}

namespace BSScript
{
namespace Internal
{
// Marks the machine as ready.
bool VirtualMachine::Initialize()
{
    this->initialized = true;
    return true;
}

// Finds a script class by name, loading it if needed.
bool VirtualMachine::GetScriptObjectType1(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_out)
{
    AutoMemContext context(kScriptMemoryContext);
    SpinLockGuard guard(typeInfoLock);
    return Function14bc440(a_className, a_out);
}

// Finds the type id that a script class stands for.
bool VirtualMachine::GetTypeIDForScriptObject(const BSFixedString& a_className, VMTypeID& a_typeID) const
{
    AutoMemContext context(kScriptMemoryContext);
    SpinLockGuard guard(typeInfoLock);
    return objectTypeToTypeID.GetAt(a_className, a_typeID);
}

// Finds the script object of a class that is bound to a handle.
bool VirtualMachine::FindBoundObject(VMHandle a_handle, const char* a_className, BSTSmartPointer<Object>& a_result) const
{
    SpinLockGuard guard(attachedScriptsLock);
    return Function14bda90(a_handle, a_className, false, a_result);
}

// True if the stack waits for a latent function to return.
bool VirtualMachine::IsWaitingOnLatent(VMStackID a_stackID) const
{
    SpinLockGuard guard(runningStacksLock);
    BSTSmartPointer<Stack> stack;
    return waitingLatentReturns.GetAt(a_stackID, stack);
}

// Finds an object by its handle in the table used while a game is saved or loaded.
bool VirtualMachine::Unk_0A(VMHandle a_handle, BSTSmartPointer<Object>& a_out)
{
    SpinLockGuard guard(objectLock);
    if (Object* old = a_out.ptr) {
        a_out.ptr = nullptr;
        Function385410(old);
    }
    return objectTable.GetAt(a_handle, a_out);
}

// Reads a handle from a save. Saves from before version 5 hold only its lower 32 bits.
bool VirtualMachine::Unk_0E(const BSStorage& a_storage, VMHandle& a_handle)
{
    a_handle = 0;
    int error;
    if (saveGameVersion >= kWideHandleVersion) {
        error = ReadValue(a_storage, a_handle);
    } else {
        std::uint32_t handle = 0;
        error = ReadValue(a_storage, handle);
        a_handle = handle;
    }
    return error == 0;
}
}
}
