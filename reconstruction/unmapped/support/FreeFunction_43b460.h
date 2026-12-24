// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_43b460, unknown, limit, count, Group_43b460, first, second, third, Configure_43b460, reset_43b460, value, Function43b460, group: GUESS(low)
#pragma once

struct Entry_43b460 {
    char unknown[24];
    unsigned limit;
    unsigned count;

    void reset_43b460(unsigned value);
};

struct Group_43b460 {
    Entry_43b460 first;
    Entry_43b460 second;
    Entry_43b460 third;
};

extern "C" void Configure_43b460(Entry_43b460*, unsigned, Entry_43b460*);

inline void Entry_43b460::reset_43b460(unsigned value)
{
    limit = value;
    count = 1;
    Configure_43b460(this, value, this);
}

void Function43b460(Group_43b460* group);
