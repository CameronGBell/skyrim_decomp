// Source exposure: mixed (type names of the executable, through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x1485290 (unmapped/support/CallableBase_1485290), whose reply types and callable shape it uses.
// SPDX-License-Identifier: CC0-1.0
// 0x14687f0 ReplyFunction1485290::CallableBase<ReplyFunction1485290::ICopyableCallable, ReplyHandler14687f0>::Invoke
// CI hash: 0x14687f0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485290@@@bnet@@@Z@detail@bnet_std@@UReplyHandler14687f0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485290@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1485290@@@bnet@@@Z
// Adapted bodies: ReplyHandler14687f0::operator() in the header, from ReplyHandler1485290::operator() (unmapped/support/CallableBase_1485290.h, this project, CC0-1.0); Invoke itself is defined in the included Callback.h
#include "CallableBase_14687f0.h"

// Calls the stored callable, which takes the parameters by value.
template void ReplyFunction1485290::CallableBase<ReplyFunction1485290::ICopyableCallable, ReplyHandler14687f0>::Invoke(ReplyParams1485290&&);
