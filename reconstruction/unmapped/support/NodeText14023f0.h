// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// NodeText14023f0, text, length, NodeTexts14023f0: GUESS(low) STANDIN; the image copies these from text nodes of a parsed document
// HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector1281c90.h"

// The text of one node of a parsed document, given by its start and its length.
struct NodeText14023f0
{
    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(NodeText14023f0) == 0x10, "NodeText14023f0 size");

using NodeTexts14023f0 = std::vector<NodeText14023f0, HookAllocator1281c90<NodeText14023f0>>;
static_assert(sizeof(NodeTexts14023f0) == 0x18, "NodeTexts14023f0 size");
