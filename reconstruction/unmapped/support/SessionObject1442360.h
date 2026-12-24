// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SessionRequest1442240, buffer, unk22FF8, handle, unk23038: GUESS(low) STANDIN; a base class that is known by its function table and its deleting destructor at 0x1442240
// SessionObject1442360, unk23040, unk23048: GUESS(low) STANDIN; the class is not identified, only its base, its function table and its size
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer128b600.h"
#include "OwnedHandle.h"
#include "SessionBase13283c0.h"

// The request that fills in a Response1442770. The merged ServiceRequest.h (as ServiceRequest<Response1442770>) and
// Obj1442240.h describe the same class, but both have its destructor as a separate function. Here it must be an inline
// one, because the derived class below destroys these members in place.
class SessionRequest1442240 : public SessionBase13283c0  // vftable: 0x1b18628
{
public:
    ~SessionRequest1442240() override {}

    Buffer128b600 buffer;          // 21FB8
    std::uint64_t unk22FF8[0x6];   // 22FF8
    OwnedHandle   handle;          // 23028
    std::uint64_t unk23038;        // 23038
};
static_assert(offsetof(SessionRequest1442240, buffer) == 0x21FB8, "buffer offset");
static_assert(offsetof(SessionRequest1442240, handle) == 0x23028, "handle offset");
static_assert(sizeof(SessionRequest1442240) == 0x23040, "SessionRequest1442240 size");

// One kind of that request, with members of its own that need no destructor.
class SessionObject1442360 : public SessionRequest1442240  // vftable: 0x1b186b0
{
public:
    SessionObject1442360();
    ~SessionObject1442360() override;  // compared: 0x1442360, its deleting destructor

    std::uint32_t unk23040;       // 23040
    std::uint32_t unk23044;       // 23044
    std::uint64_t unk23048[0x2];  // 23048
};
static_assert(offsetof(SessionObject1442360, unk23048) == 0x23048, "unk23048 offset");
static_assert(sizeof(SessionObject1442360) == 0x23058, "SessionObject1442360 size");
