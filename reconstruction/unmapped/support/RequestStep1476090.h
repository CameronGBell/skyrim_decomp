// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the included log header took function boundaries from the CrashLogger PDB).
// Code origin: Request1476090, the texts, ResultOf1476090 and the shape of the update follow Request137af60 and RequestJob137af60 in unmapped/support/RequestJob_137af60.h of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0); the base classes are from the merged Object130a390.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ResultOf1476090 follows ResultOf137af60 of that header (pull request 4603 at b1d25081d4, same contributor, CC0-1.0)
// RequestStep1476090, Request1476090: GUESS(low) STANDIN; the original classes are unknown
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, a_unk, a_response, response, failure: GUESS(low)
// Function13d67d0, unk008, unk3B0, unk3B4, unk217B0, request, unk50, unk58, unk5C, unk60, Fetch1476660, a_response: GUESS(low)
// g_names20d61a0, g_format1b1e9c0, kErrorLevel1476090, Function1326980, MethodName1476090, ResultOf1476090, a_result, a_job, a_request: GUESS(low)
// Node130a390, PrimaryBase130a390, UniquePtr, Obj12f8170, Obj12f81e0, gLogChannel_20d5020, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "../wrappers/NullCheckedLogForwarders.h"
#include "FreeFunction_1258680.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "Object130a390.h"

// The level at which a failed request is logged.
constexpr int kErrorLevel1476090 = 0;

// Wide texts, one for each value of the request's unk3B0. guess: the names of the HTTP methods.
extern const wchar_t* g_names20d61a0[];

// The format of the log message. It takes a text, two wide texts and another text.
extern const char g_format1b1e9c0[];

// Presumably returns the name of a result.
const char* Function1326980(std::uint64_t a_result);  // callee at 0x1326980

// A request to a web service, in part. Only the slots and the member that the log message uses are established.
class Request1476090
{
public:
    // Slots whose purpose is unknown stand before and between the ones that are called.
    virtual void Slot00();
    // 01, guess: returns zero or the result of a failure.
    virtual std::uint64_t Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    // 05, returns a text. The slot 5 of the merged ServiceRequest.h, which reads the response's text, is passed the same two
    // numbers at 0x1424d00.
    virtual const char* Slot05(std::int32_t a_status, std::int32_t a_unk);
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual const wchar_t* Slot0E();  // 0E, returns a wide text. guess: the address that the request goes to

    // Presumably finds or makes what is to be sent, and returns zero or the result of the failure.
    std::uint64_t Function13d67d0(std::uint32_t a_unk, void** a_response);  // callee at 0x13d67d0

    std::uint8_t unk008[0x3A8];  // 008
    std::int32_t unk3B0;         // 3B0, the index into g_names20d61a0
    std::uint8_t unk3B4[0x213FC];  // 3B4
    bool unk217B0;                 // 217B0, the request is not sent when this is set
};
static_assert(offsetof(Request1476090, unk3B0) == 0x3B0, "Request1476090::unk3B0 offset");
static_assert(offsetof(Request1476090, unk217B0) == 0x217B0, "Request1476090::unk217B0 offset");

// A step that sends one request. Table: 0x1b18d90. The merged Obj1476050, Owner1476080 and Owner1476670 are views of the same
// class for its slots 4 and 6 and for the base at 0x18, each without the other members. Declared only up to unk60.
class RequestStep1476090 : public PrimaryBase130a390, public Node130a390
{
public:
    void Slot02() override;                         // 02, compared: 0x1476210
    // Asks the request for the response. Slot 2 has it expanded; the same call stands as a function of its own at 0x1476660, compiled in
    // FreeFunction_1476660.cpp for a view of this class.
    std::uint64_t Fetch1476660(void** a_response) { return request->Function13d67d0(unk58, a_response); }
    void Slot03() override;                         // 03, compared: 0x1476090
    // The derived classes fill these slots.
    virtual std::uint64_t Slot07(void* a_response) = 0;  // 07, returns zero or the result of a failure
    virtual void Slot08(void* a_response) = 0;      // 08, called at the end of each update
    virtual void Slot09() = 0;                      // 09
    virtual bool Slot0A() = 0;                      // 0A, the answer of slot 6

    bnet::UniquePtr<Request1476090> request;  // 40
    std::uint64_t unk50;                      // 50
    std::uint32_t unk58;                      // 58, the number of the thread that started the request; passed on with the request
    bool unk5C;                               // 5C
    float unk60;                              // 60, guess: the progress until the job is done
};
static_assert(offsetof(RequestStep1476090, request) == 0x40, "RequestStep1476090::request offset");
static_assert(offsetof(RequestStep1476090, unk58) == 0x58, "RequestStep1476090::unk58 offset");
static_assert(offsetof(RequestStep1476090, unk60) == 0x60, "RequestStep1476090::unk60 offset");

// The result that a step has so far; zero while nothing failed. The cast is needed because the merged class does not declare the
// member as an atomic.
inline std::uint64_t ResultOf1476090(PrimaryBase130a390& a_job)
{
    // Slot 5 of the base class, at 0x12fc360, writes the member with an atomic compare-exchange.
    return reinterpret_cast<volatile std::atomic<std::uint64_t>&>(a_job.unk08).load();  // volatile: the merged Object130a390.h declares the member so
}
static_assert(sizeof(std::atomic<std::uint64_t>) == sizeof(std::uint64_t), "an atomic has the size of its value");

// The text that belongs to the request's unk3B0.
inline const wchar_t* MethodName1476090(const Request1476090& a_request)
{
    return g_names20d61a0[a_request.unk3B0];
}
