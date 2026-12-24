// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x12caa60 (reconstruction/unmapped/support/CallableBase_12caa60.cpp): same body on another callable; the types come from its header
// SPDX-License-Identifier: CC0-1.0
// 0x12caaf0 bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::FinishHandler12caaf0>::Invoke
// CI hash: 0x12caaf0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UFinishHandler12caaf0@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z
// Adapted bodies: FinishHandler12caa60::operator() from reconstruction/unmapped/support/CallableBase_12caa60.h, the name changed
#include "CallableBase_12caaf0.h"

// Calls the stored callable, which takes the parameters by value.
template void bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::FinishHandler12caaf0>::Invoke(bnet::VoidParams&&);
