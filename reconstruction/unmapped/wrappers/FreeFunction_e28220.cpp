// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe28220 Functione28220
// CI hash: 0xe28220 ?Functione28220@@YAXPEBUHoste28220@@PEAPEAXPEAI12@Z
// Adapted bodies: none
// Functione28220, Hoste28220, ptr48, ptr50, val58, val5c, unk00: GUESS(low) STANDIN
#include "FreeFunction_e28220.h"

// Copies two pointer fields and two 32-bit fields from the host into four output parameters.
void Functione28220(const Hoste28220* a_host, void** a_out0, std::uint32_t* a_out1, void** a_out2, std::uint32_t* a_out3)
{
    *a_out0 = a_host->ptr48;
    *a_out1 = a_host->val58;
    *a_out2 = a_host->ptr50;
    *a_out3 = a_host->val5c;
}
