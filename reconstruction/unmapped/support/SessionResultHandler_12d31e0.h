// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SessionResultHandler_12d31e0, SessionResultCallback_12d31e0, SessionResult_12d31e0, SessionRequester_12d31e0, HeldObject_12d31e0, ReportError_12d3900, LookupCode_12b4840, Accept, Start, OnFinished, callback, requester, held, object, release, result, requestId, session, error, unk00, unk020, kSessionKept, a_result, a_other, a_requestId, a_error, a_requester, a_session: GUESS(low) STANDIN; partial views, the classes are not identified; the merged ResultHandler_12d32f0.h has the handler of the next request
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

// An object together with the function that releases it.
struct HeldObject_12d31e0
{
    // Takes over the object.
    // noexcept: only two pointers change hands.
    HeldObject_12d31e0(HeldObject_12d31e0&& a_other) noexcept :
        object(a_other.object),
        release(a_other.release)
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }

    ~HeldObject_12d31e0()
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    // Takes over the object and releases the old one.
    // noexcept: the matching assignment at 0x12d1e60 declares this guarantee in Obj12d1e60.h.
    HeldObject_12d31e0& operator=(HeldObject_12d31e0&& a_other) noexcept;  // callee at 0x12d1e60

    void* object;           // 00
    void (*release)(void*);  // 08
};

// What a finished request hands to its handler.
class SessionResult_12d31e0
{
public:
    // noexcept: the exception data of the compared function has a state that ends the program around this call.
    SessionResult_12d31e0(SessionResult_12d31e0&& a_other) noexcept;  // callee at 0x12d16e0

    std::uint64_t      requestId;       // 000
    HeldObject_12d31e0 held;            // 008
    std::uint64_t      result;          // 018
    std::uint8_t       unk020[0x430];  // 020
};
static_assert(sizeof(SessionResult_12d31e0) == 0x450, "SessionResult_12d31e0 size");

// The object that waits for the result. A partial view.
class SessionRequester_12d31e0
{
public:
    // Keeps the object of a request and goes on with it.
    void Accept(std::uint64_t a_requestId, HeldObject_12d31e0 a_session)
    {
        requestId = a_requestId;
        session = std::move(a_session);
        Start();
    }

    void Start();  // callee at 0x12d4060

    std::uint64_t      unk00;      // 00
    HeldObject_12d31e0 session;    // 08
    std::uint64_t      requestId;  // 18
};

std::uint32_t LookupCode_12b4840(const void* a_result);                                                                 // callee at 0x12b4840
void          ReportError_12d3900(std::uint64_t a_requestId, std::uint32_t a_error, SessionRequester_12d31e0* a_requester);  // callee at 0x12d3900

// guess: the one error with which the service still hands out an object.
constexpr std::uint64_t kSessionKept = 0x10000000000003;

// guess: a small function object that passes a result on to the object that asked for it.
struct SessionResultCallback_12d31e0
{
    // Takes over the result, so that it is released as soon as the object is done with it.
    void operator()(SessionResult_12d31e0 a_result) const
    {
        if (const std::uint32_t error = LookupCode_12b4840(reinterpret_cast<const void*>(a_result.result))) {
            if (a_result.result == kSessionKept) {
                requester->session = std::move(a_result.held);
            }
            ReportError_12d3900(a_result.requestId, error, requester);
            return;
        }
        requester->Accept(a_result.requestId, std::move(a_result.held));
    }

    SessionRequester_12d31e0* requester;  // 00
};

// Holds the function object for the request.
class SessionResultHandler_12d31e0
{
public:
    virtual ~SessionResultHandler_12d31e0();                    // 00
    virtual void OnFinished(SessionResult_12d31e0&& a_result);  // 01, compared: 0x12d31e0

    SessionResultCallback_12d31e0 callback;  // 08
};
