// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaae820 Functionaae820
// Adapted bodies: none
// Functionaae820, StringBuf_aae820, data_00, size_08: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct StringBuf_aae820
{
    char* data_00;
    std::int32_t size_08;
};

std::int32_t Functionaae820(StringBuf_aae820* a_str, char a_from, char a_to, std::int32_t a_replaceAll);
