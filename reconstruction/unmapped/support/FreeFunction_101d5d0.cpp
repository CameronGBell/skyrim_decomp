// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x101d5d0 Function101d5d0
// CI hash: 0x101d5d0 ?Function101d5d0@@YAXPEAXMM@Z
// Adapted bodies: none
#include "FreeFunction_101d5d0.h"

namespace
{
    struct ConfigBlock101d5d0
    {
        std::uint8_t data[0x240];
        float f240;
        float f244;
        std::uint8_t tail[0x08];
    };
    static_assert(sizeof(ConfigBlock101d5d0) == 0x250, "ConfigBlock101d5d0 size");

    extern "C" ConfigBlock101d5d0 g_config_20cff80;          // 0x20cff80
    extern "C" char g_target_3331f40;                        // 0x3331f40
    extern "C" void __fastcall Helper_1009ab0(void*);        // 0x1009ab0
}

// Updates two float fields in the global configuration block via a full copy and notifies g_target_3331f40.
void Function101d5d0(void* a_unused, float a_x, float a_y)
{
    (void)a_unused;
    ConfigBlock101d5d0 copy = g_config_20cff80;
    copy.f240 = a_x;
    copy.f244 = a_y;
    g_config_20cff80 = copy;
    Helper_1009ab0(&g_target_3331f40);
}
