// Source exposure: mixed (the pinned image listing and its strings; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// ReleasingPtr, data, release, MakeReleasing, OptionalFlag, value, given: GUESS(low)
// WalletResponse, unk078, text, sessionId, WalletResponsePtr, WalletResponseFactory, Unk_00, Unk_01, Unk_02, MakeResponse, MakeWalletResponse: GUESS(low)
// Session, g_noSession_3358030, WalletRequestQueue, Submit_13485b0, WalletServiceRoot, unk0000, queue, GetWalletServiceRoot_12fc5f0: GUESS(low)
// IsServiceReady_12fce70, FindSession_13050d0, FinishWithCode_13109a0, ReleaseRequest_130f980: GUESS(low)
// CreditByExternalIdRequest_13a2730, CreditByExternalId13128e0, a_amount, a_externalId, a_globalWallet: GUESS(low); after the path and field names that the request's constructor writes
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "Obj13109a0.h"
#include "ServiceRequest.h"

// A pointer and the function that releases what it points to. Moving hands both over; the destructor runs the function once.
template <class T>
class ReleasingPtr
{
public:
    using Release = void (*)(void*);

    ReleasingPtr(T* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    ReleasingPtr(ReleasingPtr&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over a pointer to a class derived from T.
    template <class U>
    ReleasingPtr(ReleasingPtr<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~ReleasingPtr()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};
static_assert(sizeof(ReleasingPtr<void>) == 0x10, "ReleasingPtr size");

// Makes a T in a block from the global hook and pairs it with the function that releases it.
template <class T, class... Args>
ReleasingPtr<T> MakeReleasing(void (*a_release)(void*), Args&&... a_args)
{
    void* const block = gGlobalAllocFn(sizeof(T));
    return ReleasingPtr<T>(::new (block) T(std::forward<Args>(a_args)...), a_release);
}

// A flag that may be left out of a request.
class OptionalFlag
{
public:
    OptionalFlag(bool a_value) :
        given(true)
    {
        value = a_value;
    }

    OptionalFlag(OptionalFlag&& a_other) :
        value(a_other.value),
        given(a_other.given)
    {}

    ~OptionalFlag() {}

    bool value;  // 00
    bool given;  // 01
};
static_assert(sizeof(OptionalFlag) == 0x2, "OptionalFlag size");

// The response that a wallet request fills in. Partial view: only the members that the request uses are named.
struct WalletResponse
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
    std::uint64_t    sessionId;      // 4C0
};
static_assert(offsetof(WalletResponse, unk078) == 0x78, "WalletResponse::unk078 offset");
static_assert(offsetof(WalletResponse, text) == 0x2B0, "WalletResponse::text offset");
static_assert(offsetof(WalletResponse, sessionId) == 0x4C0, "WalletResponse::sessionId offset");

using WalletResponsePtr = ReleasingPtr<WalletResponse>;

// Makes empty responses for the caller.
class WalletResponseFactory
{
public:
    virtual void              Unk_00() = 0;        // 00
    virtual void              Unk_01() = 0;        // 01
    virtual void              Unk_02() = 0;        // 02
    virtual WalletResponsePtr MakeResponse() = 0;  // 03
};

// Makes a response that remembers which session it is for.
inline WalletResponsePtr MakeWalletResponse(WalletResponseFactory* a_factory, std::uint64_t a_sessionId)
{
    WalletResponsePtr response = a_factory->MakeResponse();
    response.data->sessionId = a_sessionId;
    return response;
}

class Session;
extern std::shared_ptr<Session> g_noSession_3358030;  // 0x3358030

bool IsServiceReady_12fce70();                                     // 0x12fce70, declared only
std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_id);  // 0x13050d0, declared only; empty when there is none
void ReleaseRequest_130f980(void* a_request);                      // 0x130f980, declared only

// Ends a request with a result code before it is sent.
// Obj13109a0.h declares the same function with a pointer in place of the code; the callers here pass constants.
Obj13109a0 FinishWithCode_13109a0(std::uint64_t a_code, WalletResponsePtr&& a_response);  // 0x13109a0, declared only

// Takes requests that are ready to be sent. guess: from its use here only.
class WalletRequestQueue
{
public:
    Obj13109a0 Submit_13485b0(ReleasingPtr<ServiceRequestBase>&& a_request);  // 0x13485b0, declared only
};

// The object that holds the services. Partial view: only the member used here is named.
struct WalletServiceRoot
{
    std::uint8_t        unk0000[0x1A70];  // 0000
    WalletRequestQueue* queue;            // 1A70
};
static_assert(offsetof(WalletServiceRoot, queue) == 0x1A70, "WalletServiceRoot::queue offset");

WalletServiceRoot* GetWalletServiceRoot_12fc5f0();  // 0x12fc5f0, declared only

// The wallet credit request that names the currency by its external id.
class CreditByExternalIdRequest_13a2730 : public ServiceRequest<WalletResponse>
{
public:
    CreditByExternalIdRequest_13a2730(std::shared_ptr<Session> a_session, std::uint64_t a_amount, const char* a_externalId, OptionalFlag a_globalWallet, WalletResponsePtr&& a_response);  // 0x13a2730, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(CreditByExternalIdRequest_13a2730) == 0x23040, "CreditByExternalIdRequest_13a2730 size");

Obj13109a0 CreditByExternalId13128e0(std::uint64_t a_sessionId, std::uint64_t a_amount, const char* a_externalId, bool a_globalWallet, WalletResponseFactory* a_factory);  // compared: 0x13128e0
