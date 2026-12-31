// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RequestJob137a730, ResponseSink137a730, TransferStats137a730, Owner137a730, ReleaseOwner12edad0: GUESS(low) STANDIN
// g_label1b58610, g_format1afc0c8, kLogLevel137a730, owner, flag160, flag161, request, unk178, data180, size188, expectedSize190, unk198, unk1A0, stats, reportStats, a_owner, locked: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

#include "../wrappers/NullCheckedLogForwarders.h"
#include "FreeFunction_1258680.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "Object130a390.h"
#include "TransferStats140c0e0.h"

struct Owner137a730;
void ReleaseOwner12edad0(Owner137a730* a_owner);  // callee at 0x12edad0

extern const char g_label1b58610[];   // data at 0x1b58610
extern const char g_format1afc0c8[];  // data at 0x1afc0c8

constexpr int kLogLevel137a730 = 0;

class TransferStats137a730 : public TransferStats140c0e0
{
public:
    ~TransferStats137a730();  // callee at 0x140bd70
};
static_assert(sizeof(TransferStats137a730) == 0x60, "TransferStats137a730 size");

class ResponseSink137a730
{
public:
    ~ResponseSink137a730() {}
    virtual void Slot00() = 0;  // 00
};

class RequestJob137a730 : public BufferedComposite130a390, public Node130a390, public ResponseSink137a730
{
public:
    ~RequestJob137a730() override;  // compared: 0x137a730

    std::weak_ptr<Owner137a730> owner;            // 150
    std::atomic<bool>           flag160;          // 160
    std::atomic<bool>           flag161;          // 161
    bnet::UniquePtr<void>       request;          // 168
    std::uint32_t               unk178;           // 178
    void*                       data180;          // 180
    std::size_t                 size188;          // 188
    std::atomic<std::size_t>    expectedSize190;  // 190
    std::uint64_t               unk198;           // 198
    std::uint64_t               unk1A0;           // 1A0
    TransferStats137a730        stats;            // 1A8
    bool                        reportStats;      // 208
};
static_assert(offsetof(RequestJob137a730, owner) == 0x150, "RequestJob137a730::owner offset");
static_assert(offsetof(RequestJob137a730, request) == 0x168, "RequestJob137a730::request offset");
static_assert(offsetof(RequestJob137a730, stats) == 0x1A8, "RequestJob137a730::stats offset");
static_assert(offsetof(RequestJob137a730, reportStats) == 0x208, "RequestJob137a730::reportStats offset");
