// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped as a twin of 0x12e1aa0 (unmapped/support/FreeFunction_12e1aa0), whose header it includes; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0).
// Adapted bodies: Function12e1aa0 (unmapped/support/FreeFunction_12e1aa0.cpp)
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::ListCategoriesResponse: EXE_RTTI; from the type of the callback that the caller at 0x12cc8c0 passes
// Callback12e37a0, Function12e37a0, Request12e37a0, Params12e37a0, DeleteRequest_12d7400, a_params, a_callback: GUESS(low)
// Response13602b0: declared and labelled in the included header
#pragma once

#include "FreeFunction_12e1aa0.h"
#include "ServiceRequest_13602b0.h"

namespace bnet {
namespace Mods {

class ListCategoriesResponse;

}  // namespace Mods
}  // namespace bnet

struct Params12e37a0;
using Callback12e37a0 = bnet::Callback<bnet::UniquePtr<bnet::Mods::ListCategoriesResponse>, bnet::HttpResponseInfo>;

// The request object. It keeps the callback in the members that ServiceRequest.h calls response and release.
// Response13602b0 is another partial view of the callback, with what the request itself reads.
class Request12e37a0 : public ServiceRequest<Response13602b0>
{
public:
    Request12e37a0(const Params12e37a0& a_params, bnet::UniquePtr<Callback12e37a0>&& a_callback);  // callee at 0x135fbb0
    ~Request12e37a0() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request12e37a0) == 0x23040, "Request12e37a0 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d7400(void* a_request);  // callee at 0x12d7400

bnet::AsyncOperationProxy Function12e37a0(const Params12e37a0& a_params, const Callback12e37a0& a_callback);  // compared: 0x12e37a0
