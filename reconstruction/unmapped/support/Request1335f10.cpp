// Source exposure: mixed (the pinned image listing, RTTI and the included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1335f10 Request1335f10::Request1335f10
// CI hash: 0x1335f10 ??0Request1335f10@@QEAA@V?$function@$$A6AXXZ@std@@AEBVDetails1335f10@@IIPEBD@Z
// Adapted bodies: Owner_1335960::Owner_1335960, from unmapped/support/FreeFunction_1335960.cpp (0x1335960)
#include "Request1335f10.h"

// Keeps the name, the callback and a copy of the details, and puts the number of the request into the copy.
Request1335f10::Request1335f10(std::function<void()> a_callback, const Details1335f10& a_details, std::uint32_t a_requestId, std::uint32_t a_kind, const char* a_name) :
    name(a_name),
    callback(a_callback),
    details(a_details),
    state(1),
    kind(a_kind)
{
    details.settings.opt30 = a_requestId;
}
