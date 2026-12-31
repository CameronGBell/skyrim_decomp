// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function13b5ec0, FixedString_13b5ec0, PayloadRef_13b5ec0, Job_13b5ec0, JobPtr_13b5ec0, Queue_13b5ec0, Owner_13b5ec0, Closure_13b5ec0, Response_13b5ec0: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_13b5ec0
{
    std::uint64_t unk00;      // 00
    std::size_t   len08;      // 08
    char          buf10[0x200];  // 10

    void Append(const char* a_src, std::size_t a_len);  // external: 0x128baf0

    FixedString_13b5ec0& operator=(const FixedString_13b5ec0& a_other)
    {
        len08 = 0;
        buf10[0] = 0;
        Append(a_other.buf10, a_other.len08);
        return *this;
    }
};
static_assert(sizeof(FixedString_13b5ec0) == 0x210, "FixedString_13b5ec0 size");

struct PayloadRef_13b5ec0
{
    void* ptr00;          // 00
    void (*fn08)(void*);  // 08

    void CopyFrom(const PayloadRef_13b5ec0* a_other);  // external: 0x13b67b0
};
static_assert(sizeof(PayloadRef_13b5ec0) == 0x10, "PayloadRef_13b5ec0 size");

struct Job_13b5ec0
{
    std::uint64_t       unk00[16];  // 000
    PayloadRef_13b5ec0  field80;    // 080
    std::uint64_t       unk90;      // 090
    std::uint32_t       field98;    // 098
    std::uint32_t       field9C;    // 09C
    FixedString_13b5ec0 strA0;      // 0A0
    FixedString_13b5ec0 str2B0;     // 2B0
    std::uint64_t       unk4C0;     // 4C0
    bool                flag4C8;    // 4C8
};

struct JobPtr_13b5ec0
{
    Job_13b5ec0* ptr00;          // 00
    void (*fn08)(Job_13b5ec0*);  // 08

    JobPtr_13b5ec0(JobPtr_13b5ec0&& a_other) : ptr00(a_other.ptr00), fn08(a_other.fn08)
    {
        a_other.ptr00 = nullptr;
        a_other.fn08 = nullptr;
    }

    // noexcept: target unwind table has __std_terminate handler at state 2
    ~JobPtr_13b5ec0() noexcept
    {
        if (fn08 != nullptr) {
            fn08(ptr00);
        }
    }
};
static_assert(sizeof(JobPtr_13b5ec0) == 0x10, "JobPtr_13b5ec0 size");

struct Queue_13b5ec0
{
    std::uint64_t unk00;  // 00

    void Enqueue(JobPtr_13b5ec0&& a_job);  // external: 0x12dd9e0
};

struct Owner_13b5ec0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void OnError(void* a_err);  // 05 (+0x28)

    std::uint64_t      unk08[40];  // 008
    JobPtr_13b5ec0     job148;     // 148
    PayloadRef_13b5ec0 field158;   // 158
    Queue_13b5ec0      queue168;   // 168
    float              time170;    // 170
    float              delta174;   // 174
};

struct Closure_13b5ec0
{
    Owner_13b5ec0* owner00;  // 00
};

struct Response_13b5ec0
{
    std::uint64_t       unk00;      // 000
    PayloadRef_13b5ec0  payload08;  // 008
    void*               err18;      // 018
    std::uint32_t       field20;    // 020
    std::uint32_t       field24;    // 024
    FixedString_13b5ec0 str28;      // 028
    FixedString_13b5ec0 str238;     // 238

    // noexcept: target unwind table has __std_terminate handler at state 4
    ~Response_13b5ec0() noexcept
    {
        if (payload08.fn08 != nullptr) {
            payload08.fn08(payload08.ptr00);
        }
        payload08.ptr00 = nullptr;
    }
};

void Function13b5ec0(Closure_13b5ec0* a_self, Response_13b5ec0 a_resp);
