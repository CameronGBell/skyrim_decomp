// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ByteSpan_138d3c0, SharedTarget_138d3c0, CallbackTarget_138d3c0, CallbackSource_138d3c0, JobBase_138d3c0, SecondBase_138d3c0, Text48_138d3c0, GuardE0_138d3c0, PayloadF0_138d3c0, Job_138d3c0, Function138d3c0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

#include "UniquePtr.h"

struct ByteSpan_138d3c0 {
    const std::uint8_t* data;
    std::size_t size;
};
static_assert(sizeof(ByteSpan_138d3c0) == 0x10, "ByteSpan_138d3c0 size");

struct SharedTarget_138d3c0 {
    std::uint64_t unk00;
};

struct CallbackTarget_138d3c0 {
    std::uint8_t unk00[0x78];
    std::uint64_t requestId78;
};
static_assert(offsetof(CallbackTarget_138d3c0, requestId78) == 0x78, "CallbackTarget_138d3c0::requestId78 offset");

class CallbackSource_138d3c0 {
public:
    virtual ~CallbackSource_138d3c0();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual bnet::UniquePtr<CallbackTarget_138d3c0> Clone() const = 0;
};

class JobBase_138d3c0 {
public:
    JobBase_138d3c0() : unk08(0), flag10(false), flag11(false) {}

    virtual ~JobBase_138d3c0();

    std::uint64_t unk08;
    bool flag10;
    bool flag11;
};
static_assert(offsetof(JobBase_138d3c0, unk08) == 0x08, "JobBase_138d3c0::unk08 offset");
static_assert(offsetof(JobBase_138d3c0, flag10) == 0x10, "JobBase_138d3c0::flag10 offset");
static_assert(sizeof(JobBase_138d3c0) == 0x18, "JobBase_138d3c0 size");

class SecondBase_138d3c0 {
public:
    SecondBase_138d3c0();
    virtual ~SecondBase_138d3c0();

    std::atomic<std::uint64_t> requestId08;
    std::uint64_t unk10[3];
};
static_assert(offsetof(SecondBase_138d3c0, requestId08) == 0x08, "SecondBase_138d3c0::requestId08 offset");
static_assert(sizeof(SecondBase_138d3c0) == 0x28, "SecondBase_138d3c0 size");

class Text48_138d3c0 {
public:
    Text48_138d3c0(const char* a_text);
    ~Text48_138d3c0();

    char* begin00;
    char* end08;
    char* capacityEnd10;
    std::size_t length18;
    char inlineText20[0x28];
};
static_assert(sizeof(Text48_138d3c0) == 0x48, "Text48_138d3c0 size");

class GuardE0_138d3c0 {
public:
    GuardE0_138d3c0() : active08(false) {}
    ~GuardE0_138d3c0();

    std::uint64_t unk00;
    bool active08;
};
static_assert(offsetof(GuardE0_138d3c0, active08) == 0x08, "GuardE0_138d3c0::active08 offset");
static_assert(sizeof(GuardE0_138d3c0) == 0x10, "GuardE0_138d3c0 size");

class PayloadF0_138d3c0 {
public:
    PayloadF0_138d3c0(const std::uint8_t* a_begin, const std::uint8_t* a_end);
    ~PayloadF0_138d3c0();

    std::uint8_t* begin00;
    std::uint8_t* end08;
    std::uint8_t* capacityEnd10;
    std::size_t length18;
    std::uint8_t inlineData20[0x200];
};
static_assert(sizeof(PayloadF0_138d3c0) == 0x220, "PayloadF0_138d3c0 size");

class Job_138d3c0 : public JobBase_138d3c0, public SecondBase_138d3c0 {
public:
    Job_138d3c0(void* a_context,
                const char* a_firstText,
                const char* a_secondText,
                std::uint16_t a_port,
                ByteSpan_138d3c0 a_span,
                const std::weak_ptr<SharedTarget_138d3c0>& a_shared,
                void* const& a_queue,
                const CallbackSource_138d3c0& a_callback)
        : context40(a_context),
          firstText48(a_firstText),
          secondText90(a_secondText),
          portD8(a_port),
          guardE0(),
          payloadF0(a_span.data, a_span.data + a_span.size),
          shared310(a_shared),
          queue320(a_queue),
          callback328(a_callback.Clone())
    {
        callback328.Get()->requestId78 = requestId08.load();
    }

    ~Job_138d3c0() override;

    void* context40;
    Text48_138d3c0 firstText48;
    Text48_138d3c0 secondText90;
    std::uint16_t portD8;
    GuardE0_138d3c0 guardE0;
    PayloadF0_138d3c0 payloadF0;
    std::weak_ptr<SharedTarget_138d3c0> shared310;
    void* queue320;
    bnet::UniquePtr<CallbackTarget_138d3c0> callback328;
};
static_assert(offsetof(Job_138d3c0, context40) == 0x40, "Job_138d3c0::context40 offset");
static_assert(offsetof(Job_138d3c0, firstText48) == 0x48, "Job_138d3c0::firstText48 offset");
static_assert(offsetof(Job_138d3c0, secondText90) == 0x90, "Job_138d3c0::secondText90 offset");
static_assert(offsetof(Job_138d3c0, portD8) == 0xD8, "Job_138d3c0::portD8 offset");
static_assert(offsetof(Job_138d3c0, guardE0) == 0xE0, "Job_138d3c0::guardE0 offset");
static_assert(offsetof(Job_138d3c0, payloadF0) == 0xF0, "Job_138d3c0::payloadF0 offset");
static_assert(offsetof(Job_138d3c0, shared310) == 0x310, "Job_138d3c0::shared310 offset");
static_assert(offsetof(Job_138d3c0, queue320) == 0x320, "Job_138d3c0::queue320 offset");
static_assert(offsetof(Job_138d3c0, callback328) == 0x328, "Job_138d3c0::callback328 offset");
static_assert(sizeof(Job_138d3c0) == 0x338, "Job_138d3c0 size");

Job_138d3c0* Function138d3c0(void* a_context,
                             const char* const& a_firstText,
                             const char* const& a_secondText,
                             const std::uint16_t& a_port,
                             const ByteSpan_138d3c0& a_span,
                             const std::weak_ptr<SharedTarget_138d3c0>& a_shared,
                             void* const& a_queue,
                             const CallbackSource_138d3c0& a_callback);  // compared: 0x138d3c0
