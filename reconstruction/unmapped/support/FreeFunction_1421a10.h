// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an async response handler that either dispatches an error or populates a cloned callback and enqueues it.
// Function1421a10, UniquePtr_1421a10, InlineTextA_1421a10, InlineTextB_1421a10, Response_1421a10, BaseCallback_1421a10, Callback_1421a10, CallbackQueue_1421a10, Owner_1421a10, Handler_1421a10: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

template <class T>
struct UniquePtr_1421a10 {
    using ReleaseFn = void (*)(void*);

    UniquePtr_1421a10(T* a_data, ReleaseFn a_release)
        : data00(a_data), release08(a_release) {}

    UniquePtr_1421a10(UniquePtr_1421a10&& a_other)
        : data00(a_other.data00), release08(a_other.release08) {
        a_other.data00 = nullptr;
        a_other.release08 = nullptr;
    }

    template <class U>
    UniquePtr_1421a10(UniquePtr_1421a10<U>&& a_other)
        : data00(a_other.data00), release08(a_other.release08) {
        a_other.data00 = nullptr;
        a_other.release08 = nullptr;
    }

    ~UniquePtr_1421a10() {
        if (release08) {
            release08(data00);
        }
        data00 = nullptr;
    }

    T* data00;
    ReleaseFn release08;
};

struct InlineTextA_1421a10 {
    void Append(const char* a_text, std::size_t a_count);

    void Clear() {
        length18 = 0;
        inlineText20[0] = 0;
        heapEnd08 = heapBegin00;
    }

    void Assign(const InlineTextA_1421a10& a_other) {
        Clear();
        Append(a_other.Data(), a_other.length18);
    }

    const char* Data() const {
        return heapCapacityEnd10 == heapBegin00 ? inlineText20 : heapBegin00;
    }

    char* heapBegin00;
    char* heapEnd08;
    char* heapCapacityEnd10;
    std::size_t length18;
    char inlineText20[0x200];
};

static_assert(offsetof(InlineTextA_1421a10, length18) == 0x18, "InlineTextA_1421a10::length18 offset");
static_assert(offsetof(InlineTextA_1421a10, inlineText20) == 0x20, "InlineTextA_1421a10::inlineText20 offset");
static_assert(sizeof(InlineTextA_1421a10) == 0x220, "InlineTextA_1421a10 size");

struct InlineTextB_1421a10 {
    void Append(const char* a_text, std::size_t a_count);

    void Clear() {
        length18 = 0;
        inlineText20[0] = 0;
        heapEnd08 = heapBegin00;
    }

    void Assign(const InlineTextB_1421a10& a_other) {
        Clear();
        Append(a_other.Data(), a_other.length18);
    }

    const char* Data() const {
        return heapCapacityEnd10 == heapBegin00 ? inlineText20 : heapBegin00;
    }

    char* heapBegin00;
    char* heapEnd08;
    char* heapCapacityEnd10;
    std::size_t length18;
    char inlineText20[0x7D0];
};

static_assert(offsetof(InlineTextB_1421a10, length18) == 0x18, "InlineTextB_1421a10::length18 offset");
static_assert(offsetof(InlineTextB_1421a10, inlineText20) == 0x20, "InlineTextB_1421a10::inlineText20 offset");
static_assert(sizeof(InlineTextB_1421a10) == 0x7F0, "InlineTextB_1421a10 size");

struct Response_1421a10 {
    ~Response_1421a10();

    std::uint64_t unk00;
    std::uint16_t field08;
    std::uint16_t field0A;
    InlineTextB_1421a10 primary10;
    std::uint64_t errorCode800;
    InlineTextA_1421a10 secondary808;
};

static_assert(offsetof(Response_1421a10, field08) == 0x08, "Response_1421a10::field08 offset");
static_assert(offsetof(Response_1421a10, field0A) == 0x0A, "Response_1421a10::field0A offset");
static_assert(offsetof(Response_1421a10, primary10) == 0x10, "Response_1421a10::primary10 offset");
static_assert(offsetof(Response_1421a10, errorCode800) == 0x800, "Response_1421a10::errorCode800 offset");
static_assert(offsetof(Response_1421a10, secondary808) == 0x808, "Response_1421a10::secondary808 offset");

struct BaseCallback_1421a10 {
    virtual ~BaseCallback_1421a10();
    virtual void Run() = 0;
    virtual std::uint64_t GetResult() const = 0;
};

struct Callback_1421a10 : BaseCallback_1421a10 {
    virtual UniquePtr_1421a10<Callback_1421a10> Clone() const = 0;

    std::uint8_t unk08[0x78];
    std::uint16_t field80;
    std::uint16_t field82;
    InlineTextB_1421a10 text88;
    std::uint8_t unk878[0x08];
    InlineTextA_1421a10 text880;
    std::uint8_t unkAA0[0x08];
    bool readyAA8;
};

static_assert(offsetof(Callback_1421a10, field80) == 0x80, "Callback_1421a10::field80 offset");
static_assert(offsetof(Callback_1421a10, field82) == 0x82, "Callback_1421a10::field82 offset");
static_assert(offsetof(Callback_1421a10, text88) == 0x88, "Callback_1421a10::text88 offset");
static_assert(offsetof(Callback_1421a10, text880) == 0x880, "Callback_1421a10::text880 offset");
static_assert(offsetof(Callback_1421a10, readyAA8) == 0xAA8, "Callback_1421a10::readyAA8 offset");

struct CallbackQueue_1421a10 {
    void Add(UniquePtr_1421a10<BaseCallback_1421a10>&& a_callback);

    std::uint64_t unk00;
};

struct Owner_1421a10 {
    void OnError(std::uint64_t a_errorCode, const char* a_message);
    void Notify();

    std::uint8_t unk00[0x50];
    Callback_1421a10* callback50;
    std::uint8_t unk58[0x2028];
    CallbackQueue_1421a10 queue2080;
};

static_assert(offsetof(Owner_1421a10, callback50) == 0x50, "Owner_1421a10::callback50 offset");
static_assert(offsetof(Owner_1421a10, queue2080) == 0x2080, "Owner_1421a10::queue2080 offset");

struct Handler_1421a10 {
    Owner_1421a10* owner00;
};

void Function1421a10(Handler_1421a10* a_self, Response_1421a10 a_resp);
