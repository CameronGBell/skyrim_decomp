// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x101cd00 Function101cd00
// CI hash: 0x101cd00 ?Function101cd00@@YAXPEAXPEBX@Z
// Adapted bodies: none
#include "FreeFunction_101cd00.h"

#include <xmmintrin.h>

namespace
{
    struct ConfigBlock101cd00
    {
        std::uint8_t data[0x230];
        __m128 vec230;
        std::uint8_t tail[0x10];
    };
    static_assert(sizeof(ConfigBlock101cd00) == 0x250, "ConfigBlock101cd00 size");

    extern "C" ConfigBlock101cd00 g_config_20cff80;  // 0x20cff80
}

// Updates a 16-byte vector field in the global configuration block via a full copy.
void Function101cd00(void* a_unused, const void* a_vec)
{
    (void)a_unused;
    ConfigBlock101cd00 copy = g_config_20cff80;
    copy.vec230 = *static_cast<const __m128*>(a_vec);
    g_config_20cff80 = copy;
}
