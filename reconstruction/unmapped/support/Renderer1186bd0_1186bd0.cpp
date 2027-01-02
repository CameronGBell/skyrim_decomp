// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1186bd0 Renderer1186bd0::Renderer1186bd0
// CI hash: 0x1186bd0 ??0Renderer1186bd0@@QEAA@XZ
// 0x1187710 Renderer1186bd0::~Renderer1186bd0
// CI hash: 0x1187710 ??1Renderer1186bd0@@UEAA@XZ
// Adapted bodies: none
#include "Renderer1186bd0_1186bd0.h"

// Starts without resources, with identity matrices and empty arrays.
Renderer1186bd0::Renderer1186bd0() :
    unk640(0),
    unk668(0),
    unk670(0),
    unk678(0),
    unk7B0(0)
{
    unkC0 = false;
    unkD0 = 0;
    unk4A4 = 0;
    unkC8 = 0;
    unk718 = 1;
    unk71C = 1;
    unk720 = 0;
    for (std::uint32_t i = 0; i < 2; ++i) {
        unk490[i] = 0;
    }
    unkC4 = 0;
    unk740 = 0;
    for (std::uint32_t i = 0; i < 8; ++i) {
        unk1C0[i] = nullptr;
        unk200[i] = nullptr;
    }
}

// Calls the function at 0x1189430, then destroys the members, which release their device resources and free their arrays.
Renderer1186bd0::~Renderer1186bd0()
{
    Unk_1189430();
}
