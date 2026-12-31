// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SplitParameters, unk00, CostParameters, hkpMoppFitParameters, unk08, split, cost, unk40, unk44, unk48, tolerance, unk60, unk64, unk04, unk0C, unk10, unk14: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct SplitParameters
{
    SplitParameters(std::int32_t a_kind);  // callee at 0x1117520
    float        unk00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
    std::int32_t unk10;  // 10
    bool         unk14;  // 14
};
struct CostParameters
{
    CostParameters(std::int32_t a_kind);  // callee at 0x11173e0
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
};
class hkpMoppFitParameters
{
public:
    explicit hkpMoppFitParameters(std::int32_t a_kind);
    std::uint8_t    unk00[0x8];  // 00
    void*           unk08;       // 08
    SplitParameters split;       // 10
    CostParameters  cost;        // 28
    float           unk40;       // 40
    float           unk44;       // 44
    float           unk48;       // 48
    hkVector4       tolerance;   // 50
    std::int32_t    unk60;       // 60
    bool            unk64;       // 64
};
