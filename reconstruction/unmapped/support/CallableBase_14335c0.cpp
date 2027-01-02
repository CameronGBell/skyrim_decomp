// Source exposure: mixed (type names in the pinned image, through Callback.h and TextOwner13091c0.h; CrashLogger PDB names, through TextOwner13091c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps follow the merged FreeFunction_14347f0.
// SPDX-License-Identifier: CC0-1.0
// 0x14335c0 Function14335c0::CallableBase<Function14335c0::ICopyableCallable, Handler14335c0>::Invoke
// CI hash: 0x14335c0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$FixedString@$0CI@$00$00V?$StdAllocator@D@impl@bnet@@@impl@bnet@@VHttpResponseInfo_12eea70@3@@bnet@@@Z@detail@bnet_std@@UHandler14335c0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$FixedString@$0CI@$00$00V?$StdAllocator@D@impl@bnet@@@impl@bnet@@VHttpResponseInfo_12eea70@3@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@V?$FixedString@$0CI@$00$00V?$StdAllocator@D@impl@bnet@@@impl@bnet@@VHttpResponseInfo_12eea70@3@@bnet@@@Z
// Adapted bodies: the steps in LoginView14335c0::FinishStep, from the merged Function14347f0 (unmapped/support/FreeFunction_14347f0.cpp, CC0-1.0); Invoke itself is defined in the included Callback.h
#include "CallableBase_14335c0.h"

// Hands the reply to the stored callback, which takes it by value.
template void Function14335c0::CallableBase<Function14335c0::ICopyableCallable, Handler14335c0>::Invoke(Params14335c0&&);
