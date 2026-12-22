// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x14a37a0 Function14a37a0
// CI hash: 0x14a37a0 ?Function14a37a0@@YAPEAUHost14a37a0@@PEAU1@PEAXIGEE@Z
// Adapted bodies: none
// Function14a37a0, Host14a37a0, f0, f4, f6, f7, ptr8: GUESS(low) STANDIN
#include "FreeFunction_14a37a0.h"

// Populates five fields of the host structure from parameters and returns the host pointer.
Host14a37a0* Function14a37a0(Host14a37a0* a_host, void* a_ptr, std::uint32_t a_f0, std::uint16_t a_f4, std::uint8_t a_f6, std::uint8_t a_f7)
{
    a_host->f6 = a_f6;
    a_host->f7 = a_f7;
    a_host->f0 = a_f0;
    a_host->f4 = a_f4;
    a_host->ptr8 = a_ptr;
    return a_host;
}
