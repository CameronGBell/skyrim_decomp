// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d3e90, Message_13d3e90, prefix, text, query_13d3e90, format_13d3e90, send_13d3e90, pattern_13d3e90, channel_13d3e90: GUESS(low)
#pragma once

struct Message_13d3e90 {
    unsigned char prefix[16];
    char text[16];
};

extern "C" {
    int query_13d3e90(void* source);
    Message_13d3e90* format_13d3e90(Message_13d3e90*, const char*, ...);
    void send_13d3e90(void*, const void*, const char**);
    extern const char pattern_13d3e90[];
    extern const unsigned char channel_13d3e90[];
}

extern "C" void Function13d3e90(void* source);
