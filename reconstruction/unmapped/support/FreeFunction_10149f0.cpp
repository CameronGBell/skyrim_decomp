// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x10149f0 Function10149f0
// CI hash: 0x10149f0 ?Function10149f0@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_10149f0.h"

namespace
{
    struct InitState
    {
        std::uint32_t f00;          // 00
        std::uint32_t f04;          // 04
        std::uint32_t f08;          // 08
        std::uint32_t f0C;          // 0C
        std::uint32_t f10;          // 10
        std::uint32_t f14;          // 14
        std::uint8_t unk18[0x74];   // 18
        std::uint32_t f8C;          // 8C
        std::uint8_t unk90[0x2C];   // 90
        std::uint32_t aBC[16];      // BC
        std::uint32_t aFC[16];      // FC
        std::uint64_t q140[16];     // 140
        std::uint32_t a1C0[16];     // 1C0
        std::uint32_t a200[16];     // 200
        std::uint64_t q240[16];     // 240
        std::uint32_t a2C0[16];     // 2C0
        std::uint64_t q300[8];      // 300
    };
    static_assert(sizeof(InitState) == 0x340, "InitState size");
}

// Initializes scalar sentinels, zeroes pointer arrays, and resets per-slot uint32 arrays.
void Function10149f0(void* a_self)
{
    auto* s = static_cast<InitState*>(a_self);
    s->f00 = 0xFFFFFFFFu;
    s->f04 = 0xFFFFu;
    s->f08 = 0xFFFFu;
    s->f0C = 0xFFFFu;
    s->f10 = 0xFFFFu;
    s->f14 = 0xFFu;
    s->f8C = 6u;
    for (std::size_t i = 0; i < 16; ++i)
    {
        s->q140[i] = 0;
        s->q240[i] = 0;
    }
    for (std::size_t i = 0; i < 8; ++i)
    {
        s->q300[i] = 0;
    }
    for (auto& x : s->aBC)
    {
        x = 0u;
    }
    for (auto& x : s->aFC)
    {
        x = 3u;
    }
    for (auto& x : s->a1C0)
    {
        x = 0u;
    }
    for (auto& x : s->a200)
    {
        x = 3u;
    }
    for (auto& x : s->a2C0)
    {
        x = 0u;
    }
}
