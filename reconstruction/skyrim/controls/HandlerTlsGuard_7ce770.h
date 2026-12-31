// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// HandlerTlsGuard, g_handlerTlsFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern thread_local std::int32_t g_handlerTlsFlag;

class HandlerTlsGuard
{
public:
    std::int32_t saved;

    explicit HandlerTlsGuard(std::int32_t a_value) :
        saved(g_handlerTlsFlag)
    {
        g_handlerTlsFlag = a_value;
    }

    ~HandlerTlsGuard()
    {
        g_handlerTlsFlag = saved;
    }
};
