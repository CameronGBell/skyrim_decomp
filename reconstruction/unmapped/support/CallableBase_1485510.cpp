// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: twin of 0x1468790 (reconstruction/unmapped/support/CallableBase_1468790.cpp): same body for another callable; the types come from its header
// SPDX-License-Identifier: CC0-1.0
// 0x1485510 bnet::TextFunction::CallableBase<bnet::TextFunction::ICopyableCallable, bnet::ReplyHandler147d060>::Invoke
// CI hash: 0x1485510 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1460320@bnet@@@bnet@@@Z@detail@bnet_std@@UReplyHandler147d060@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1460320@bnet@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1460320@bnet@@@bnet@@@Z
// Adapted bodies: none
#include "CallableBase_1485510.h"

// Calls the stored callable, which takes the parameters by value.
template void bnet::TextFunction::CallableBase<bnet::TextFunction::ICopyableCallable, bnet::ReplyHandler147d060>::Invoke(bnet::TextParams&&);
