// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xba3ee0 Functionba3ee0
// CI hash: 0xba3ee0 ?Functionba3ee0@@YAXPEAEPEBUPairba3ee0@@@Z
// Adapted bodies: none
// Functionba3ee0, Pairba3ee0, Calleeba3ee0, idx00, unk04, ptrs08: GUESS(low) STANDIN
#include "FreeFunction_ba3ee0.h"

// Forwards a_self - 0x10 and the opposite slot ptrs08[1 - idx00] with flag 1 to the helper.
void Functionba3ee0(std::uint8_t* a_self, const Pairba3ee0* a_pair)
{
    Calleeba3ee0(a_self - 0x10, a_pair->ptrs08[1 - a_pair->idx00], 1);
}
