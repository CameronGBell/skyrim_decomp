// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function833370, Source_833370, Provider_833370, Rule_833370, Context_833370, State_833370, prefix, unknown, source, provider, rule, index, threshold, passed, Reserved_833370, Read_833370: GUESS(low)
#pragma once

struct Source_833370 {
    virtual void Reserved_833370();
    virtual float Read_833370(int index);
};

struct Provider_833370 {
    unsigned char prefix[0xb8];
    Source_833370 source;
};

struct Rule_833370 {
    unsigned char prefix[0x78];
    int index;
    unsigned char unknown[0x2c];
    int threshold;
};

struct Context_833370 {
    unsigned char prefix[0x10];
    Rule_833370* rule;
};

struct State_833370 {
    unsigned char prefix[0x10];
    Provider_833370* provider;
    unsigned char unknown[8];
    unsigned char passed;
};

int Function833370(State_833370* state, Context_833370* context);
