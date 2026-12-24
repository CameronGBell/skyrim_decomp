// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Link_14e31f0, value, Record_14e31f0, Names_14e31f0, names, Handle_14e31f0, DefaultName_14e31f0, entry, kind, name, next, category, first, second, third, owner: GUESS(low)
#pragma once

struct Handle_14e31f0
{
    const char* entry;
    explicit Handle_14e31f0(const char*);
    ~Handle_14e31f0();
};

const char* DefaultName_14e31f0();

struct Names_14e31f0
{
    Handle_14e31f0 name;

    explicit Names_14e31f0(const char* text)
        : name(text) {}
    ~Names_14e31f0();
};

struct Link_14e31f0
{
    void* value;
    Link_14e31f0() : value(nullptr) {}
    ~Link_14e31f0();
};

struct Record_14e31f0
{
    unsigned kind;
    Names_14e31f0 names;
    Link_14e31f0 next;
    Handle_14e31f0 category;
    unsigned first : 24;
    unsigned : 8;
    unsigned second : 29;
    unsigned : 3;
    unsigned third : 25;
    unsigned : 7;
    void* owner;

    explicit Record_14e31f0(const char* text);
};
