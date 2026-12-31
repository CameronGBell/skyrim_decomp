// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1399470, Context1399470, Client1399470, Counter1399470, CounterRef1399470, ElementOwner1399470, Result1399470, Target1399470, Factory1399470, Object1399470, Item1399470, GetContext12fc5f0, MakeResult14182f0, GetPayload1418010, Forward1392f40, Run, client, counter, owner, data, release, status, unk00, unk08, object, unk0000, a_counter, a_other, a_owner, a_first, a_second, a_third, a_result, a_target, a_unk00, a_unk08, a_factory, a_param, a_item: GUESS(low) STANDIN
// StdElement139cb90: from std/StdElement139cb90.h, labelled there
// bnet::UniquePtr: EXE_RTTI; declared in UniquePtr.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../std/StdElement139cb90.h"
#include "UniquePtr.h"

// noinline: 0x1399470 calls std::enable_shared_from_this<StdElement139cb90>::shared_from_this out of line at 0x139cb90.
template <>
std::shared_ptr<StdElement139cb90> std::enable_shared_from_this<StdElement139cb90>::shared_from_this();  // callee at 0x139cb90

struct Target1399470;
struct Factory1399470;
struct Object1399470;

struct Counter1399470
{
    std::uint8_t unk00[8];
};

struct CounterRef1399470
{
    CounterRef1399470(Counter1399470* a_counter) : counter(a_counter) {}
    CounterRef1399470(const CounterRef1399470& a_other) : counter(a_other.counter) {}

    Counter1399470* counter;  // 00
};

// Client object holding the counter at offset 0xCCF0.
struct Client1399470
{
    std::uint8_t    unk0000[0xCCF0];  // 0000
    Counter1399470  counter;          // CCF0
};

// Global service context holding the client pointer at offset 0x1A70.
struct Context1399470
{
    std::uint8_t   unk0000[0x1A70];  // 0000
    Client1399470* client;           // 1A70
};

Context1399470* GetContext12fc5f0();  // callee at 0x12fc5f0

// Polymorphic owner whose enable_shared_from_this base sits at offset 0x08.
class ElementOwner1399470 : public StdElement139cb90
{
public:
    virtual ~ElementOwner1399470();  // 00
};

// Returned result bundle holding an owned handle and status.
struct Result1399470
{
    using ReleaseFn = void (*)(void*);

    ~Result1399470();

    void*         data;     // 00
    ReleaseFn     release;  // 08
    std::uint32_t status;   // 10
};
static_assert(sizeof(Result1399470) == 0x18, "Result1399470 size");

Result1399470 MakeResult14182f0(
    std::shared_ptr<StdElement139cb90> a_owner,
    CounterRef1399470                  a_counter,
    std::uint16_t                      a_first,
    std::uint16_t                      a_second,
    std::uint16_t                      a_third);  // callee at 0x14182f0

std::uint64_t GetPayload1418010(const Result1399470* a_result);  // callee at 0x1418010

// Item constructed at 0x1390590 and passed by value to 0x1392f40.
struct Item1399470
{
    Item1399470(
        std::shared_ptr<Target1399470> a_target,
        std::uint64_t                  a_unk00,
        const std::uint64_t&           a_unk08,
        Factory1399470*                a_factory);  // callee at 0x1390590

    std::uint64_t                  unk00;   // 00
    std::uint64_t                  unk08;   // 08
    bnet::UniquePtr<Object1399470> object;  // 10
};
static_assert(sizeof(Item1399470) == 0x20, "Item1399470 size");

// Owner submitting a parameterized client request and forwarding the built item.
struct Owner1399470
{
    void Forward1392f40(
        std::uint16_t a_first,
        std::uint16_t a_second,
        std::uint16_t a_third,
        std::uint64_t a_param,
        Item1399470   a_item);  // callee at 0x1392f40

    Result1399470 Run(
        std::shared_ptr<Target1399470> a_target,
        std::uint16_t                  a_first,
        std::uint16_t                  a_second,
        std::uint16_t                  a_third,
        std::uint64_t                  a_param,
        const std::uint64_t&           a_unk08,
        Factory1399470*                a_factory);  // compared: 0x1399470

    ElementOwner1399470* owner;  // 00
};
