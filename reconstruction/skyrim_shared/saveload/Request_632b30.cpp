// Source exposure: binary-analysis (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x632b30 bgs::saveload::Request::Request
// CI hash: 0x632b30 ??0Request@saveload@bgs@@QEAA@II@Z
// Adapted bodies: none
#include "Request_632b30.h"

// Stores both arguments and reports the new request when its flag asks for it.
bgs::saveload::Request::Request(std::uint32_t a_flags, std::uint32_t a_arg2) : flags(a_flags), unk10(a_arg2)
{
    if ((flags & kNotifyFlag) != 0) {
        Callee1599520(Callee1598ef0());
    }
}
