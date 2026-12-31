// Source exposure: mixed (the pinned image listing, type names and CrashLogger declarations through project headers).
// Code origin: original reply handling with the merged callable and queue.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: queue handoff from CallbackOperation1435cf0.cpp and callable instantiation from CallableBase_1468590.cpp (project, CC0-1.0).
// 0x1468250 Invoke
// CI hash: 0x1468250 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1468590@@@bnet@@@Z@detail@bnet_std@@UReplyHandler_1468250@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1468590@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VReplyText1468590@@@bnet@@@Z
#include "ReplyHandler_1468250.h"

// Move the reply into the handler stored by the callable.
template void ReplyFunction1468590::CallableBase<ReplyFunction1468590::ICopyableCallable, ReplyHandler_1468250>::Invoke(ReplyParams1468590&&);
