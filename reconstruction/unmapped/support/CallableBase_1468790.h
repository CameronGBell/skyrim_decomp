// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the wrapper and parameter types are from the batch header Callback.h, the text base from the merged ServiceRequest.h
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ReplyHandler145b5b0, owner, ReplyText1460320, TextParams, TextFunction: GUESS(low) STANDIN
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, CallbackParams, void_t: declared and labelled in Callback.h
// guess: the tables of these wrappers are of that class. The image has no type information for them; they have the same four slots, and the parameters the same order
// InlineText: declared and labelled in ServiceRequest.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "ServiceRequest.h"

namespace bnet {

// What these replies carry in place of HttpResponseInfo: one text, with room for 512 characters inside the object.
// The merged InlineText has its layout and destructor, but no move constructor, which is a function of the image.
// The merged InlineText13049c0 is a flat view with neither.
class ReplyText1460320 : public InlineText<char, 0x200>
{
public:
    // Takes over the heap block of a_other, or copies its characters, and leaves a_other empty.
    ReplyText1460320(ReplyText1460320&& a_other);  // callee at 0x1460320
};
static_assert(sizeof(ReplyText1460320) == 0x220, "ReplyText1460320 size");

using TextParams = CallbackParams<bnet_std::void_t, ReplyText1460320>;
static_assert(offsetof(TextParams, result) == 0x10, "TextParams::result offset");
static_assert(offsetof(TextParams, info) == 0x18, "TextParams::info offset");
static_assert(offsetof(TextParams, service) == 0x238, "TextParams::service offset");
static_assert(sizeof(TextParams) == 0x240, "TextParams size");

// The function object that receives such a reply.
using TextFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(TextParams&&)>;

// The callable that the wrapper holds.
struct ReplyHandler145b5b0
{
    void operator()(TextParams a_params);  // callee at 0x145b5b0

    void* owner;  // 00
};
static_assert(sizeof(ReplyHandler145b5b0) == 0x08, "ReplyHandler145b5b0 size");

}  // namespace bnet

// Instantiated in the matching .cpp.
extern template void bnet::TextFunction::CallableBase<bnet::TextFunction::ICopyableCallable, bnet::ReplyHandler145b5b0>::Invoke(bnet::TextParams&&);
