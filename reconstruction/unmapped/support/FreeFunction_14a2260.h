// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14a2260, Record14a2260, state, data, Data14a2260, value, empty, Initialize14a2260: GUESS(low)
#pragma once

union Data14a2260 {
    unsigned value[2];
    unsigned empty;
};

void Initialize14a2260(Data14a2260*, const Data14a2260&);

struct Record14a2260 {
    unsigned state;
    Data14a2260 data;

    Record14a2260() : data{}
    {
        // Select the empty alternative after clearing the payload.
        data.empty = 0;
    }
    ~Record14a2260();
};

Record14a2260 Function14a2260(const Data14a2260& source);
