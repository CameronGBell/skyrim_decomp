// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: written from the pinned image listing and the std::function table's type name.
// SPDX-License-Identifier: CC0-1.0
// Lambda036154ee: GUESS(low) STANDIN; the lambda, named after the first 8 characters of its RTTI name hash
// BSPlatform::BNetResult, BSPlatform::BSUserContent: EXE_RTTI; declared only
// Obj6496c0: GUESS(low); declared only, defined in unmapped/support/Obj6496c0.h
// owner: GUESS(low); from the call at 0x64aef0
// Adapted bodies: none
#pragma once

#include <cstdint>

class Obj6496c0;

namespace BSPlatform
{
    enum BNetResult : int;
    class BSUserContent;
}

// The callable of the table at 0x190de08, called with (BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&).
// It captures the object that collects the content.
struct Lambda036154ee
{
    // noexcept: the exception data of 0x64aef0 has a terminate state over the calls.
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&) const noexcept;

    Obj6496c0* owner;  // 00
};
static_assert(sizeof(Lambda036154ee) == 0x8, "Lambda036154ee size");
