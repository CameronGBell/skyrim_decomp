// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function969b80, Row_969b80, Group_969b80, State_969b80, Args_969b80, Request_969b80, unknown, unknown28, unknown396, unknown24, unknown32, count, dirty, rows, groups, row, group, value, index, state, args, apply_969b80, current: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Row_969b80 {
    std::uint64_t unknown[3];
    unsigned count;
    unsigned char unknown28[5];
    bool dirty;
};

struct Group_969b80 {
    Row_969b80* rows;
    std::uint64_t unknown[2];
};

struct State_969b80 {
    unsigned char unknown[320];
    Group_969b80 groups[3];
    unsigned row;
    unsigned char unknown396[12];
    unsigned group;

    Row_969b80& current() { return groups[group].rows[row]; }
};

struct Args_969b80 {
    unsigned char unknown[16];
    double value;
    unsigned char unknown24[16];
    double index;
};

struct Request_969b80 {
    unsigned char unknown[24];
    State_969b80* state;
    std::uint64_t unknown32;
    Args_969b80* args;
    unsigned count;
};

void apply_969b80(State_969b80*, float, unsigned);

extern "C" void Function969b80(Request_969b80* request);
