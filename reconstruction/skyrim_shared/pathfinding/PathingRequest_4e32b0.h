// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingRequest, PathingRequest: EXE_RTTI
// BSIntrusiveRefCounted: EXE_RTTI; through bscore/BSIntrusiveRefCounted.h
// Function11cbb10, unk0C: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSIntrusiveRefCounted.h"

// The base; only what this constructor needs is declared.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    BSPathingRequest();  // callee at 0x11cb830
    virtual ~BSPathingRequest();

    void Function11cbb10(BSPathingRequest* a_to) const;

    std::uint8_t unk0C[0xF4];  // 0C
};

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest(const PathingRequest& a_rhs);
    ~PathingRequest() override;
};
