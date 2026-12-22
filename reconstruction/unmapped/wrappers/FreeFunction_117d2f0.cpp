// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x117d2f0 Function117d2f0
// CI hash: 0x117d2f0 ?Function117d2f0@@YAXPEAUHost117d2f0@@PEAUOut117d2f0@@@Z
// Adapted bodies: none
// Function117d2f0, Host117d2f0, Interface117d2f0, Out117d2f0, iface148, data, unk00: GUESS(low) STANDIN
#include "FreeFunction_117d2f0.h"

// Zeros six 64-bit output fields and forwards the output pointer to a virtual slot on the stored interface.
void Function117d2f0(Host117d2f0* a_host, Out117d2f0* a_out)
{
    a_out->data[0] = 0;
    a_out->data[1] = 0;
    a_out->data[2] = 0;
    a_out->data[3] = 0;
    a_out->data[4] = 0;
    a_out->data[5] = 0;
    a_host->iface148->Slot003(a_out);
}
