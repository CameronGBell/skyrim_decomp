// Source exposure: binary-analysis (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bgs::saveload::Request: EXE_RTTI; the table the constructor stores
// RefCounted632b30, refCount, flags, unk10, kNotifyFlag, Callee1598ef0, Callee1599520, a_flags, a_arg2, a_state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

std::uint64_t Callee1598ef0();                        // callee at 0x1598ef0, declared only
void          Callee1599520(std::uint64_t a_state);  // callee at 0x1599520, declared only

struct RefCounted632b30
{
    RefCounted632b30() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

namespace bgs
{
    namespace saveload
    {
        class Request : public RefCounted632b30
        {
        public:
            static constexpr std::uint32_t kNotifyFlag = 0x40000000;

            Request(std::uint32_t a_flags, std::uint32_t a_arg2);  // compared: 0x632b30
            virtual ~Request();                                    // 00, declared only

            std::uint32_t flags;  // 0C
            std::uint32_t unk10;  // 10
        };
        static_assert(offsetof(Request, flags) == 0xC, "Request::flags offset");
        static_assert(offsetof(Request, unk10) == 0x10, "Request::unk10 offset");
    }
}
