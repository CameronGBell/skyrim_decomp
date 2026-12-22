// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0bc90, Value_d0bc90, kind, handle, Handle_d0bc90, references, Source_d0bc90, unknown, cached, Resolve_d0bc90: GUESS(low)
#pragma once

struct Handle_d0bc90 {
    unsigned references;
};

struct Source_d0bc90 {
    unsigned char unknown[0xd0];
    Handle_d0bc90* cached;
};

struct Value_d0bc90 {
    unsigned char kind;
    Handle_d0bc90* handle;
};

extern "C" Handle_d0bc90* Resolve_d0bc90(Source_d0bc90* source);

Value_d0bc90* Functiond0bc90(Value_d0bc90* value, Source_d0bc90* source);
