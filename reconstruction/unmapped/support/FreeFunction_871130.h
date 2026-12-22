// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function871130, Record871130, first, second, payload, Buffer871130, Read871130, LoadPayload871130: GUESS(low)
#pragma once

struct Buffer871130;
struct Record871130
{
    unsigned first;
    unsigned second;
    unsigned char payload[1];
};

void Read871130(Buffer871130*, void*, unsigned, unsigned);
void LoadPayload871130(void*, Buffer871130*);

void Function871130(Record871130* record, Buffer871130* buffer);
