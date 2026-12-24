// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the wrapper and parameter types are from the batch header Callback.h
// SPDX-License-Identifier: CC0-1.0
// 0x12caa60 bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::FinishHandler12caa60>::Invoke
// CI hash: 0x12caa60 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UFinishHandler12caa60@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z
// Adapted bodies: none
#include "CallableBase_12caa60.h"

// Calls the stored callable, which takes the parameters by value.
template void bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::FinishHandler12caa60>::Invoke(bnet::VoidParams&&);
