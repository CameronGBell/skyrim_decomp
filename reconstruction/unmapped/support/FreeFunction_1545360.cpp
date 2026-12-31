// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x1545360 Function1545360
// CI hash: 0x1545360 ?Function1545360@@YAXPEBX@Z
// Adapted bodies: none
#include "FreeFunction_1545360.h"

namespace
{
    struct PassState1545360
    {
        std::uint8_t unk00[0x30];
        std::uint32_t flags30;  // 30
        std::uint8_t unk34[0x08];
        std::uint8_t flag3C;    // 3C
    };

    extern "C" char g_state_3331f40;  // 0x3331f40
    extern "C" char g_tex_3335600;    // 0x3335600
    extern "C" void __fastcall Helper_100a3f0(void*, float, float, float, float);  // 0x100a3f0
    extern "C" void __fastcall Helper_10155b0(void*, std::uint32_t, std::int32_t, std::uint32_t, bool);  // 0x10155b0
    extern "C" void __fastcall Helper_100a050(void*, bool);  // 0x100a050
    extern "C" void __fastcall Helper_100a460(void*);        // 0x100a460
}

// Binds texture slots according to flags30, executes render passes on g_state_3331f40, and resets the bound slots.
void Function1545360(const void* a_self)
{
    const auto* self = static_cast<const PassState1545360*>(a_self);
    std::uint32_t slot = 0;
    Helper_100a3f0(&g_state_3331f40, 0.0f, 0.0f, 0.0f, 0.0f);

    std::uint32_t rem = self->flags30;
    if (rem & 0x1u)
    {
        Helper_10155b0(&g_tex_3335600, 0, 0x51, 0, true);
        Helper_10155b0(&g_tex_3335600, 1, 0x52, 0, true);
        slot = 2;
        rem &= ~0x1u;
    }
    if (self->flags30 & 0x2u)
    {
        Helper_10155b0(&g_tex_3335600, slot, 0x53, 0, true);
        Helper_10155b0(&g_tex_3335600, slot + 1, 0x54, 0, true);
        slot += 2;
        rem &= ~0x2u;
    }
    if (self->flags30 & 0x4u)
    {
        Helper_10155b0(&g_tex_3335600, slot, 0x55, 0, true);
        ++slot;
        rem &= ~0x4u;
    }
    if (self->flags30 & 0x8u)
    {
        Helper_10155b0(&g_tex_3335600, slot, 0x7, 0, true);
        ++slot;
        rem &= ~0x8u;
    }
    if (rem && slot > 4)
    {
        Helper_100a050(&g_state_3331f40, true);
        for (std::uint32_t i = 0; i < slot; ++i)
        {
            Helper_10155b0(&g_tex_3335600, i, -1, 3, true);
        }
        slot = 0;
    }
    if ((self->flags30 & 0x10u) && self->flag3C)
    {
        Helper_10155b0(&g_tex_3335600, slot, 0x56, 0, true);
        Helper_10155b0(&g_tex_3335600, slot + 1, 0x57, 0, true);
        slot += 2;
    }
    if (self->flags30 & 0x20u)
    {
        Helper_10155b0(&g_tex_3335600, slot, 0x3, 0, true);
        ++slot;
    }
    Helper_100a050(&g_state_3331f40, true);
    Helper_100a460(&g_state_3331f40);
    for (std::uint32_t i = 0; i < slot; ++i)
    {
        Helper_10155b0(&g_tex_3335600, i, -1, 3, true);
    }
}
