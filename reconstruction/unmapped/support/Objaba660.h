// Source exposure: mixed (pinned image listing and shared headers with CrashLogger PDB, symbol and sibling declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Objaba660, Functionaba660, Cacheaba660, Tokenaba660, Unique, Parse, GetInt, Named, NewNode, unk00, builtins, token, cache, type, result, item, slot, kind, value, cur, limit, text: GUESS(low) STANDIN
// hkTrackerTypeTreeNode, hkSubString: as labelled by hkTrackerTypeTreeNode_abb950.h
#pragma once
#include "bshavok/hkTrackerTypeTreeNode_abb950.h"

// A typed view of the same stream used by bshavok/TypeNode_aba580.h.
// The value occupies the gap between the kind and substring there.
struct Tokenaba660
{
    int kind;
    int value;
    hkSubString text;
};

static_assert(sizeof(Tokenaba660) == 0x18, "token stride");

// The built-in table ends at the node free list of hkTrackerTypeTreeCache_abe170.h.
// The built-in indices and node types are assumed to be in range.
struct Cacheaba660
{
    unsigned char unk00[0x10];
    hkTrackerTypeTreeNode* builtins[21];
    hkTrackerTypeTreeNode* NewNode(int kind);  // callee at 0xabe170

    // Give each list its own links while keeping cached nodes unchanged.
    hkTrackerTypeTreeNode* Unique(hkTrackerTypeTreeNode* item)
    {
        if (item == builtins[item->m_type]) {
            return NewNode(item->m_type);
        }
        return item;
    }
    hkTrackerTypeTreeNode* Named(int kind, const hkSubString& text, bool);  // callee at 0xabe1e0
};

int GetInt(const hkSubString& text);  // callee at 0xabb3b0
struct Objaba660
{
    Tokenaba660* cur;
    Tokenaba660* limit;
    hkTrackerTypeTreeNode* Functionaba660(Cacheaba660& cache);
    hkTrackerTypeTreeNode* Parse(Cacheaba660& cache);  // callee at 0xaba580
};
