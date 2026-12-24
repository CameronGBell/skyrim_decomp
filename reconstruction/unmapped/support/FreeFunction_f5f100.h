// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf5f100, Tablef5f100, Entryf5f100, Labelf5f100, entries, count, label, name, g_missingf5f100, unknown: GUESS(low)
#pragma once

struct Labelf5f100 {
    char unknown[16];
    const char* name;
};

struct Entryf5f100 {
    char unknown[8];
    Labelf5f100* label;
};

struct Tablef5f100 {
    char unknown[88];
    Entryf5f100** entries;
    unsigned short count;
};

extern const unsigned short g_missingf5f100;

unsigned short Functionf5f100(const Tablef5f100* table, const char* name);
