// Source exposure: mixed (pinned image, community declarations).
// Code origin: adapted from the project key range reconstruction and checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathInterpolator: EXE_RTTI
// NiKeyBasedInterpolator, GetActiveTimeRange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetKeyCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); used with the author's permission as reported by the maintainer
// PathTimeKey, time, GetKeyAt, kPercentChannel, Unk_39: GUESS(low) STANDIN; channel one drives progress on the path.
#pragma once

#include "../../gamebryo/nianimation/NiKeyBasedInterpolator.h"

struct PathTimeKey
{
    float time;  // 00
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    void GetActiveTimeRange(float& begin, float& end) const override;
    virtual void Unk_39();
    virtual std::uint32_t GetKeyCount(std::uint16_t channel) const;  // 3A

    const PathTimeKey* GetKeyAt(std::uint32_t index, std::uint16_t channel) const;  // callee at 0xf6e6d0
    static constexpr std::uint16_t kPercentChannel = 1;
};
