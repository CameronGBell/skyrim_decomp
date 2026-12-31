// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing
// SPDX-License-Identifier: CC0-1.0
// Holder1305a60, Function1305a60, unk00, shared: GUESS(low)
// GetShared_1305a30, GetSession_13056d0, Element1305a30, Session: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Element1305a30;
class Session;

class Holder1305a60
{
public:
    ~Holder1305a60();  // callee at 0x1303f90

    std::uint64_t unk00[3];        // 0x00
    std::shared_ptr<void> shared;  // 0x18

    std::shared_ptr<void> Function1305a60() const;

    // Copies the second pointer. The merged Holder1305a30.h declares it for a view with this pointer only.
    std::shared_ptr<Element1305a30> GetShared_1305a30() const;  // callee at 0x1305a30
    // Copies the first pointer, which lies at 0x08. The merged Holder13056d0.h declares it for a view with that pointer only.
    std::shared_ptr<Session> GetSession_13056d0() const;  // callee at 0x13056d0
};
static_assert(offsetof(Holder1305a60, shared) == 0x18, "shared offset");
