// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13bf2a0, Context_13bf2a0, storage_13bf2a0, Writer_13bf2a0, reserved_13bf2a0, writer_13bf2a0, begin_13bf2a0, write_13bf2a0, open_13bf2a0, end_13bf2a0, firstLabel_13bf2a0, section_13bf2a0, secondLabel_13bf2a0: GUESS(low)
#pragma once

struct Writer_13bf2a0 {
    unsigned char storage_13bf2a0[0x1020];
};

struct Context_13bf2a0 {
    unsigned char reserved_13bf2a0[0x21fb8];
    Writer_13bf2a0 writer_13bf2a0;
};

void begin_13bf2a0(Writer_13bf2a0* output);
void write_13bf2a0(Writer_13bf2a0* output, const char* label, const char* value);
void open_13bf2a0(Writer_13bf2a0* output, const char* name);
void end_13bf2a0(Writer_13bf2a0* output);
extern const char firstLabel_13bf2a0[];
extern const char section_13bf2a0[];
extern const char secondLabel_13bf2a0[];

void Function13bf2a0(Context_13bf2a0* context, const char* outer, const char* inner);
