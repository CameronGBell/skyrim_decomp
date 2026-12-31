// Source exposure: mixed (pinned image listing; community source).
// Code origin: written after its twin, the merged 0x38c310 (unmapped/support/Obj38c310), and checked against the pinned image listing; the names are stand-ins.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objfecd70, MapBasefecd70, FreeBucketsfecd70: GUESS(low)
#pragma once
#include <cstdint>

void FreeBucketsfecd70(void* buckets);

struct MapBasefecd70
{
    virtual ~MapBasefecd70()
    {
        RemoveAll();
        FreeBucketsfecd70(buckets);
    }

    void RemoveAll();

    std::uint32_t hashSize;
    std::uint32_t unk0c;
    void* buckets;
};

class Objfecd70 : public MapBasefecd70
{
public:
    ~Objfecd70() override;
};
