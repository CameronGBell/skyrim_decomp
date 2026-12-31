// Source exposure: mixed (pinned image listing, standard headers, community declarations and a sibling name through BSString).
// Code origin: element layout adapted from std/StdElement12f3e80.h at 5bea9c7b571a (CC0-1.0), with BSString from bscore/BSString_10d710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StdElement1380d30, unk00, name, bytes: STANDIN GUESS(low); the stride and string copies suggest these fields, but the element's identity is unknown
#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "bscore/BSString_10d710.h"

// The last string holds single-byte elements. Their signedness is a guess.
struct StdElement1380d30
{
    std::uint64_t                    unk00;
    BSString                         name;
    std::basic_string<unsigned char> bytes;
};
static_assert(sizeof(StdElement1380d30) == 0x38, "StdElement1380d30 size");
