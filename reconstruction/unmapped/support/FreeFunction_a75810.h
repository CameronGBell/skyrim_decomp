// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona75810, Streama75810, StreamOpsa75810, ops, unknown, putBack, reserved, read, cursora75810, limita75810: GUESS(low)
#pragma once

struct Streama75810;
struct StreamOpsa75810 {
    void (*unknown[4])();
    int (*putBack)(Streama75810*, int);
    void (*reserved[2])();
    int (*read)(Streama75810*);
};

struct Streama75810 {
    const StreamOpsa75810* ops;
};

extern const unsigned char* (*cursora75810)(Streama75810*);
extern const unsigned char* (*limita75810)(Streama75810*);

int Functiona75810(Streama75810* stream);
