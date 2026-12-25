// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// kScriptMemoryContext, context, guard, stack, old: GUESS(low)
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
#include "VirtualMachine_14b01c0.h"

#include "../unmapped/support/FreeFunction_385410.h"

// The memory context for script allocations.
constexpr std::uint32_t kScriptMemoryContext = 20;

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

// Finds a script class by name, with the script memory context set and the lock of the type tables held.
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

// Finds an object by its handle. What a_out pointed at before is released first.
bool VirtualMachine::Unk_0A(VMHandle a_handle, BSTSmartPointer<Object>& a_out)
{
    SpinLockGuard guard(objectLock);
    if (Object* old = a_out.ptr) {
        a_out.ptr = nullptr;
        Function385410(old);
    }
    return objectTable.GetAt(a_handle, a_out);
}
}
}
