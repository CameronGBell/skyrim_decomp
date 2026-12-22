// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf87640 NiSequence::ctor
// CI hash: 0xf87640 ??0NiSequence@@QEAA@PEBDII@Z
// Adapted bodies: none
#include "NiSequence_f87640.h"

#include <cstring>

// Construct a sequence object with copied name and sized controller arrays.
NiSequence::NiSequence(const char* name, std::uint32_t size, std::uint32_t growBy)
    : NiSeqObject()
    , array18()
    , array30()
    , textKeys48()
{
    if (name)
    {
        const std::size_t length = std::strlen(name) + 1;
        name10 = static_cast<char*>(NiSeqAlloc(length));
        strcpy_s(name10, length, name);
    }
    else
    {
        name10 = nullptr;
    }

    array18.SetSize(size);
    array18.growBy16 = static_cast<std::uint16_t>(growBy);
    array30.SetSize(size);
    array30.growBy16 = static_cast<std::uint16_t>(growBy);
    textKeys48.Reset();
    field50 = 0;
}
