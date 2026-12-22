// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x159b480 Function159b480
// CI hash: 0x159b480 ?Function159b480@@YAPEAUHost159b480@@PEAU1@PEBUPayload159b480@@GGPEAPEAX@Z
// Adapted bodies: none
// Function159b480, Host159b480, Payload159b480, data, f00, payload08, f20, f22: GUESS(low) STANDIN
#include "FreeFunction_159b480.h"

// Moves a pointer out of a_srcPtr and copies the payload and two 16-bit fields into host.
Host159b480* Function159b480(Host159b480* a_host, const Payload159b480* a_payload, std::uint16_t a_v1, std::uint16_t a_v2, void** a_srcPtr)
{
    void* ptr = *a_srcPtr;
    *a_srcPtr = nullptr;
    a_host->f00 = ptr;
    a_host->payload08 = *a_payload;
    a_host->f20 = a_v1;
    a_host->f22 = a_v2;
    return a_host;
}
