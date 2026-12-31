// Source exposure: mixed (pinned image, community, sibling, CrashLogger and symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: from the included headers, labelled there
// TESForm, iFormFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via TESForm_532c50.h
// CanDisplay: CRASHLOGGER_PDB(59818@2026.10.24)
// Function94c5d0, Source94c5d0, Screen94c5d0, Screens94c5d0, Selection94c5d0, Data94c5d0, Model94c5d0, Settings94c5d0, g_settings94c5d0, groups, model, data, conditions, HasModel, IsUnconditional, conditional, conditionalModels, eligible, models, useFlags, allowed, screens, group, source, result, screen: GUESS(low) STANDIN; the predicate tests for empty conditions
#pragma once

#include "../../bscore/BSTArray_301750.h"
#include "../../skyrim_shared/forms/TESForm_532c50.h"

struct Model94c5d0;

struct Data94c5d0
{
    Model94c5d0* model;
};

struct Screen94c5d0 : TESForm
{
    std::uint64_t conditions;  // 20
    Data94c5d0* data;          // 28

    bool CanDisplay() const;       // callee at 0x341650
    bool IsUnconditional() const;  // callee at 0x341670

    // Check that the screen has a model to display.
    bool HasModel() const { return data && data->model; }
};

using Screens94c5d0 = BSTArray<Screen94c5d0*, BSTArrayHeapAllocator>;
struct Source94c5d0
{
    std::uint8_t unk00[0x10];
    Screens94c5d0 groups[];  // 10, number of groups unknown
};

struct Selection94c5d0
{
    std::uint64_t unk00;
    unsigned* conditional;  // 08
    BSTArray<Screen94c5d0*, BSScrapArrayAllocator>* models;  // 10
    Screens94c5d0* eligible;  // 18
    unsigned conditionalModels;  // 20

    // Consider: GUESS(low); collects displayable screens
    // Count an eligible screen and remember its model when present.
    void Consider(Screen94c5d0* screen)
    {
        if (!screen->IsUnconditional()) {
            ++*conditional;
            if (screen->HasModel()) {
                models->Add(screen);
                ++conditionalModels;
            }
        } else if (screen->HasModel()) {
            models->Add(screen);
        }
        eligible->Add(screen);
    }
};

struct Settings94c5d0
{
    std::uint8_t unk00[0x11];
    bool useFlags;
};

extern Settings94c5d0* g_settings94c5d0;

void Function94c5d0(Source94c5d0* source, unsigned char group, Selection94c5d0* result);
