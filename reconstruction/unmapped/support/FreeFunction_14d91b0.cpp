// Source exposure: mixed (the pinned image listing; declarations in BSScrapArray.h and BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14d91b0 Function14d91b0
// CI hash: 0x14d91b0 ?Function14d91b0@@YAXPEAUBuilder14d91b0@@AEBUArgument14d91b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_14d91b0.h"

// Appends an argument to the instruction stream, increments the count, and optionally records a copy.
void Function14d91b0(Builder14d91b0* a_builder, const Argument14d91b0& a_argument)
{
    a_builder->stream->AddArgument(a_argument);
    ++a_builder->argumentCount;
    if (a_builder->recordArguments) {
        a_builder->arguments.Add(a_argument);
    }
}
