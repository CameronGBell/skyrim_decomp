// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the wrapper and parameter types are from the batch header Callback.h
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// FinishHandler12caa60: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// VoidFunction, FinishRequest_12c6490: GUESS(low)
// CallableBase, ICopyableCallable, FunctionImpl, Copyable, VoidParams, CallbackParams, HttpResponseInfo: declared and labelled in Callback.h
// Function12b4840: declared and labelled in FreeFunction_12b4840.h
#pragma once

#include <cstdint>

#include "Callback.h"
#include "FreeFunction_12b4840.h"

namespace bnet {

// The function object that receives the reply to a request that returns nothing.
using VoidFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(VoidParams&&)>;

// Reports a finished request; a_code is the number that the table of results gives for a_result.
void FinishRequest_12c6490(std::uint64_t a_requestId, std::uint64_t a_result, std::uint32_t a_code, const HttpResponseInfo& a_info);  // callee at 0x12c6490

// Finishes the request with the outcome of its HTTP response; captures nothing.
struct FinishHandler12caa60
{
    void operator()(VoidParams a_params) const
    {
        // The merged function takes the result as a pointer.
        const std::uint32_t code = Function12b4840(reinterpret_cast<const void*>(a_params.result));
        FinishRequest_12c6490(a_params.requestId, a_params.result, code, a_params.info);
    }
};

}  // namespace bnet

// Instantiated in the matching .cpp.
extern template void bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::FinishHandler12caa60>::Invoke(bnet::VoidParams&&);
