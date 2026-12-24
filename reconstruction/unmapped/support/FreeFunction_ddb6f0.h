// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionddb6f0, Node_ddb6f0, Table_ddb6f0, table, unused, setMode, unknown, flags, reserved, children, count: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Node_ddb6f0;

struct Table_ddb6f0
{
    void* unused[46];
    void (*setMode)(Node_ddb6f0*, std::uint8_t);
};

struct Node_ddb6f0
{
    Table_ddb6f0* table;
    std::uint8_t unknown[0xe0];
    std::uint32_t flags;
    std::uint8_t reserved[0x34];
    Node_ddb6f0** children;
    std::size_t count;
};

void Functionddb6f0(Node_ddb6f0* node, std::uint8_t mode);
