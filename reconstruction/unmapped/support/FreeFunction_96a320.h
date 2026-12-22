// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function96a320, Item96a320, Group96a320, Target96a320, Values96a320, Event96a320, update96a320, refresh96a320, unknown, active, tail, gap, items, groups, itemIndex, groupIndex, amount, index, target, values, kind: GUESS(low)
#pragma once

#include <cstdint>

struct Item96a320
{
    char unknown[33];
    bool active;
    char tail[6];
};

struct Group96a320
{
    Item96a320* items;
    char unknown[16];
};

struct Target96a320
{
    char unknown[0x140];
    Group96a320 groups[3];
    unsigned itemIndex;
    char gap[12];
    unsigned groupIndex;
};

struct Values96a320
{
    char unknown[16];
    double amount;
    char gap[16];
    double index;
};

struct Event96a320
{
    char unknown[24];
    Target96a320* target;
    char gap[8];
    Values96a320* values;
    unsigned kind;
};

void update96a320(Target96a320*, float, std::int64_t);
void refresh96a320(Target96a320*);

void Function96a320(Event96a320* event);
