// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xff3e70 Functionff3e70
// CI hash: 0xff3e70 ?Functionff3e70@@YAXPEAUHostff3e70@@PEAX@Z
// Adapted bodies: none
// Functionff3e70, Hostff3e70, Calleeff3e70, unk00, sub18: GUESS(low) STANDIN
#include "FreeFunction_ff3e70.h"

// Passes a_arg and the address of a local pointer to &host->sub18 to the helper.
void Functionff3e70(Hostff3e70* a_host, void* a_arg)
{
    void* subPtr = &a_host->sub18;
    Calleeff3e70(a_arg, &subPtr);
}
