// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa66420 NiIntegerExtraData::AsBhkAttachmentCollisionObject
// CI hash: 0xa66420 ?InvokeNative@NiIntegerExtraData@@QEAA_NPEAX0IPEAUVMReturnValue@@PEAUVMStackFrame@@@Z
// Adapted bodies: none
#include "NiIntegerExtraData_a66420.h"

// Extracts a float argument from a script stack frame, invokes the bound callback, and stores the boolean result.
bool NiIntegerExtraData::InvokeNative(
    void* a_unused,
    void* a_vm,
    std::uint32_t a_stackId,
    VMReturnValue* a_result,
    VMStackFrame* a_frame)
{
    (void)a_unused;
    std::uint32_t baseIndex = a_frame->table->GetBaseIndex(a_frame);
    float arg0 = ExtractFloatArg(a_frame, baseIndex);

    NativeCallbackFn fn = callback;
    bool ok = fn(a_vm, a_stackId, nullptr, arg0);
    VMReturnValue ret(ok);
    a_result->Assign(ret);
    return true;
}
