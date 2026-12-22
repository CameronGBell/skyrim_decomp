// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x606170 Function606170
// CI hash: 0x606170 ?Function606170@@YAXII@Z
// Adapted bodies: none
// Function606170, Mgr606170, Callee606170, unk00, f88, unk90, f98, f9c, g_mgr_606170: GUESS(low) STANDIN
#include "FreeFunction_606170.h"

// Updates global manager fields, clears f88, and forwards the previous f88 pointer.
void Function606170(std::uint32_t a_first, std::uint32_t a_second)
{
    Mgr606170* m = g_mgr_606170;
    m->f9c = a_first;
    void* prev = m->f88;
    m->f88 = nullptr;
    m->f98 = a_second;
    Callee606170(prev, a_second);
}
