// Source exposure: mixed (2013 linker map; community declarations; pinned-image observations).
// Code origin: original; observed layout and labelled naming sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, GetKeyForWorldCoord: SYMBOLS(tesv-2013-map)
// GetKeyForWorldCoord: GUESS(low); candidate name fits the packed cell-coordinate arithmetic.
// x, y: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class TESWorldSpace {
public:
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& position);
};
