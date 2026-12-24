// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x12caa60 (reconstruction/unmapped/support/CallableBase_12caa60.cpp): same body on another callable; the types come from its header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FinishHandler12caa60::operator() from reconstruction/unmapped/support/CallableBase_12caa60.h, the name changed
// FinishHandler12ca820: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// VoidFunction, VoidParams, FinishRequest_12c6490, Function12b4840: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "CallableBase_12caa60.h"
#include "Callback.h"

namespace bnet {

// Finishes the request with the outcome of its HTTP response; captures nothing.
struct FinishHandler12ca820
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
extern template void bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::FinishHandler12ca820>::Invoke(bnet::VoidParams&&);
