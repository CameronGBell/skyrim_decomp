// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4b5290, State4b5290, Settings4b5290, unknown, source, output, width, height, SettingsFor4b5290, Create4b5290, scale4b5290: GUESS(low)
#pragma once

struct State4b5290 {
    unsigned char unknown[48];
    void* source;
    void* output;
};

struct Settings4b5290 {
    unsigned char unknown[396];
    float width;
    float height;
};

extern "C" Settings4b5290* SettingsFor4b5290();
extern "C" void Create4b5290(void* source, float width, float height, void** output);
extern "C" const float scale4b5290;

void Function4b5290(State4b5290* state);
