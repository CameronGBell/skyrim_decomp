// Source exposure: mixed (this project's units for 0x12caf20 and 0x12ca820; community declarations from CommonLibSSE-NG through the unit of 0x12caf20; the executable's run-time type information; the pinned image listing; unmapped/support/FreeFunction_12caf20.h and unmapped/support/CallableBase_12caa60.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: partly adapted from the handler of 0x12caf20 (unmapped/support/FreeFunction_12caf20.h), which is MIT because of its CommonLibSSE-NG declarations; this unit carries the same licence line; checked against the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ca950 ResultCallable_12ca950::Invoke
// CI hash: 0x12ca950 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UResultHandler_12ca950@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAU?$CallbackParams@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z
// Labels: ResultHandler_12ca950.h.
// Adapted bodies: CallableBase::Invoke, the template of the merged unmapped/support/Callback.h, instantiated here; ResultHandler_12ca950::operator(), partly, from the handler of 0x12caf20 (unmapped/support/FreeFunction_12caf20.h).
#include "ResultHandler_12ca950.h"

// Handles a reply without content: tells the matching request's callback how it went and removes the request.
template void ResultCallable_12ca950::Invoke(bnet::VoidParams&&);
