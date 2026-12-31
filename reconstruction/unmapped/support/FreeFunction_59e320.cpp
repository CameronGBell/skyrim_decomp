// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59e320 Function59e320
// Adapted bodies: none
#include "FreeFunction_59e320.h"

// Packs the arguments into a vector, queries the object's status, and forwards them to the dispatcher.
bool Function59e320(void* a_self, RefPtr_59e320 a_obj, std::uint32_t a_arg2, std::uint32_t a_arg3)
{
    std::vector<Arg_59e320> args;
    args.push_back(Arg_59e320(a_self));
    args.push_back(Arg_59e320(&a_obj));
    args.push_back(Arg_59e320(a_arg2));
    args.push_back(Arg_59e320(a_arg3));
    std::int32_t status;
    if (!a_obj.ptr) {
        status = -8;
    } else {
        status = !a_obj.ptr->Slot07() ? -8 : 0;
    }
    Dispatch_59e320(0xEu, &args, status);
    return true;
}
