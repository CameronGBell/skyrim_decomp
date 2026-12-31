// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and sibling symbol-file names through included bscore headers).
// Code origin: original reconstruction from the pinned image listing; script object and VM layouts follow bsscript/VirtualMachine_14b2c00.h and bsscript/ObjectReference_383b70.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14b4460 VirtualMachine_14b4460::Function14b4460
// Adapted bodies: none.
#include "FreeFunction_14b4460.h"

// Finds or creates a pending script object for a_handle and a_typeInfo, then dispatches the method call.
bool VirtualMachine_14b4460::Function14b4460(
    std::uint64_t              a_handle,
    const TypeInfoPtr_14b4460& a_typeInfo,
    const void*                a_arg4,
    const void*                a_arg5,
    Callback_14b4460**         a_callback)
{
    if (CanBind(&a_typeInfo->name, a_handle)) {
        ObjectPtr_14b4460 objPtr;
        {
            BSSpinLockGuard guard(pendingLock);
            for (std::uint32_t i = 0; i < pendingObjects.Size() && !objPtr; ++i) {
                PendingEntry_14b4460* const base = pendingObjects.data;
                PendingEntry_14b4460&       item = base[i];
                if (item.object.ptr && item.object.ptr->GetHandle() == a_handle) {
                    TypeInfoPtr_14b4460 itemType;
                    itemType = item.object.ptr->GetTypeInfo();
                    if (itemType->name == a_typeInfo->name) {
                        objPtr = item.object.ptr;
                        ++pendingObjects[i].count;
                    }
                }
            }
            if (!objPtr) {
                const std::uint32_t varCount = a_typeInfo->unk10 >> 3;
                if (CreateObject(&a_typeInfo->name, varCount, objPtr)) {
                    BindObject(objPtr, a_handle, true);
                    bindPolicy->OnBound(a_handle, objPtr, a_typeInfo);
                    MemoryContextScope scope(kContext_14b4460);
                    PendingEntry_14b4460 entry(objPtr.ptr, 1);
                    pendingObjects.AddUnchecked(entry);
                }
            }
        }

        bool result;
        if (objPtr) {
            (*a_callback)->SetObject(objPtr);
            result = DispatchMethodCall(a_handle, &a_typeInfo->name, a_arg4, a_arg5, a_callback);
            if (!result) {
                UnbindObject(objPtr);
            }
        } else {
            result = false;
        }
        return result;
    }
    return false;
}
