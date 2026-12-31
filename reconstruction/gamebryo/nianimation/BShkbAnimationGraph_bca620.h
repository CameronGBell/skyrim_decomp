// Source exposure: mixed (pinned local image and the existing shared graph and array declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// BShkbAnimationGraph_bca620: STANDIN GUESS(low); graph layout from the member accesses.
// BShkbAnimationGraph_bca620::Functionbca620: GUESS(low); purpose inferred from caller data.
// Entrybca620, Requestsbca620: STANDIN GUESS(low); entries compared on three fields.
// project, graph, requests, tail, Shift, Data, Erase, Remove, Matches, flags, kind, value, owner, first, count, i, index, set, variableNamebca620: GUESS(low)
// BShkbUtils, ProjectDBData, BSFixedString, hkbBehaviorGraph, Functionbd69e0: from BShkbAnimationGraph_bd69e0.h.
// BSTSmallArray and BSTArrayBase: from BSScrapArray.h.
#pragma once
#include "BShkbAnimationGraph_bd69e0.h"
#include "bscore/BSScrapArray.h"

extern BSFixedString variableNamebca620;

struct Entrybca620
{
    unsigned kind;
    void* owner;
    int value;

    // Identify the exact request.
    bool Matches(int value, unsigned kind, void* owner) const
    {
        return this->kind == kind && this->value == value && this->owner == owner;
    }
};

struct Requestsbca620 : BSTSmallArray<Entrybca620, 1>
{
    static void Shift(BSTArrayBase*, void*, unsigned, unsigned, unsigned, unsigned);

    // Locate the active storage.
    Entrybca620* Data() { return _capacity < 0 ? reinterpret_cast<Entrybca620*>(local) : static_cast<Entrybca620*>(heap); }

    // Drop one entry while preserving order.
    void Erase(unsigned index)
    {
        if (size() == 1) {
            if (Data()) {
                _size = 0;
            }
        } else {
            const unsigned tail = size() - index - 1;
            Shift(this, Data(), index, index + 1, tail, sizeof(Entrybca620));
            --_size;
        }
    }

    // Remove the first matching request.
    void Remove(int value, unsigned kind, void* owner)
    {
        const unsigned count = size();
        unsigned index = ~0u;
        for (unsigned i = 0; i < count && index == ~0u; ++i) {
            if ((*this)[i].Matches(value, kind, owner)) {
                index = i;
            }
        }
        if (index != ~0u) {
            Erase(index);
        }
    }
};

struct BShkbAnimationGraph_bca620
{
    unsigned char unk00[0x1C0];
    Requestsbca620 requests;
    unsigned char unk1E8[0x18];
    ProjectDBData* project;
    hkbBehaviorGraph* graph;
    bool Functionbd69e0(const BSFixedString&, const int&);
    void Functionbca620(int value, unsigned kind, void* owner);
};
