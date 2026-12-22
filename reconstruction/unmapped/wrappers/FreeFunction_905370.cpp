// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x905370 Function905370
// CI hash: 0x905370 ?Function905370@@YAPEAXPEAX@Z
// Adapted bodies: none
// Function905370, Result905370, ptr8, unk00, Callee905290: GUESS(low) STANDIN
#include "FreeFunction_905370.h"

// Calls the helper and returns a pointer member from its result when non-null, or null otherwise.
void* Function905370(void* a_arg)
{
    if (Result905370* res = Callee905290(a_arg))
    {
        return res->ptr8;
    }
    return nullptr;
}
