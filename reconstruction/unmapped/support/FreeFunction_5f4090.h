// Source exposure: binary-analysis (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BNetResult: EXE_RTTI; from the type name in the callback's std::function table
// State1598ef0, Self5f3ee0, Fn1598ef0, Fn5f6f50, Fn5f7140, g_base31e0138: from FreeFunction_5f3ee0.h, labelled there
// FreeFunction_5f4090, Request5f4090, Completion5f4090, fn, offset, Fn5f9f20, a_target, a_first, a_second, a_completion, a_self, a_id, a_request, a_context: GUESS(low)
// std::function: the toolchain's own header
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "FreeFunction_5f3ee0.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

using Completion5f4090 = std::function<void(BSPlatform::BNetResult, std::uint64_t, int)>;

// A pointer to a member function of the platform object: the function and what is added to the object's address.
struct Request5f4090
{
    std::int64_t (*fn)(std::uintptr_t a_target, void* a_first, void* a_second, Completion5f4090 a_completion);  // 00
    std::int32_t offset;                                                                                      // 08
};
static_assert(offsetof(Request5f4090, offset) == 0x08, "Request5f4090::offset offset");

void Fn5f9f20(BSPlatform::BNetResult, std::uint64_t, int);  // callee at 0x5f9f20, declared only

std::int64_t FreeFunction_5f4090(Self5f3ee0* a_self, std::uint32_t a_id, void* a_first, void* a_second, const Request5f4090* a_request, std::uint64_t a_context);  // compared: 0x5f4090
