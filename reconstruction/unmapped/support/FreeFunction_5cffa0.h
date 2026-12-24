// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5cffa0, Filter_5cffa0, Candidate_5cffa0, Table_5cffa0, reserved_5cffa0, include_5cffa0, exclude_5cffa0, table_5cffa0, kind_5cffa0, eligible_5cffa0: GUESS(low)
#pragma once

struct Candidate_5cffa0;
struct Table_5cffa0 {
    void* reserved_5cffa0[83];
    unsigned (*kind_5cffa0)(Candidate_5cffa0*);
};

struct Candidate_5cffa0 {
    Table_5cffa0* table_5cffa0;
};

struct Filter_5cffa0 {
    unsigned char reserved_5cffa0[16];
    unsigned char include_5cffa0;
    unsigned char exclude_5cffa0;
};

bool eligible_5cffa0(Candidate_5cffa0* candidate);

bool Function5cffa0(const Filter_5cffa0* filter, Candidate_5cffa0* candidate);
