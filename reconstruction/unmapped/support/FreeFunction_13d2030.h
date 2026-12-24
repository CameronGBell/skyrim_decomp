// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d2030, Options13d2030, Result13d2030, unknown, enabled, present, initialize13d2030, destroy13d2030, append13d2030, label13d2030, yes13d2030, no13d2030: GUESS(low)
#pragma once

struct Options13d2030 {
    char unknown[0x358];
    bool enabled;
    bool present;
};
struct Result13d2030;
void append13d2030(Result13d2030*, const char*, const char*);
void initialize13d2030(Result13d2030*, void*);
extern "C" {
    void destroy13d2030(Result13d2030*);
    extern const char label13d2030[];
    extern const char yes13d2030[];
    extern const char no13d2030[];
}

struct Result13d2030 {
    Result13d2030(const Result13d2030&);
    explicit Result13d2030(void* source) { initialize13d2030(this, source); }
    ~Result13d2030() { destroy13d2030(this); }
};

Result13d2030 Function13d2030(void* source, const Options13d2030* options);
