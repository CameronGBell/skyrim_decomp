// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6fdf0, Bufferd6fdf0, Ownerd6fdf0, Viewd6fdf0, Settingsd6fdf0, settings, BaseTabled6fdf0, BufferTabled6fdf0, ViewTabled6fdf0, dispatch, owner, active, reserved, view, flags, mode, status, enabled, options, Formatd6fdf0, encoding, data, format, state, limit, unknown, local: GUESS(low)
#pragma once

#include <new>

extern const void* const BaseTabled6fdf0[];
extern const void* const BufferTabled6fdf0[];
extern const void* const ViewTabled6fdf0[];

struct Ownerd6fdf0 {
    const void* const* dispatch;
    void* owner;
    bool active;
    unsigned char reserved[7];
    explicit Ownerd6fdf0(void* source) : dispatch(BaseTabled6fdf0), owner(source), active(false) {}
};

struct Settingsd6fdf0 {
    unsigned flags : 10;
    unsigned char mode : 7;
    unsigned char status;
    unsigned char enabled : 1;
    unsigned char options : 3;
    Settingsd6fdf0()
    {
        flags = 0x21;
        mode = 0x20;
        enabled = 1;
        options = 0;
        status = 0;
    }
};

struct Formatd6fdf0 {
    unsigned format : 5;
    unsigned char state : 2;

    Formatd6fdf0() : format(10), state(0) {}
};

struct Viewd6fdf0 {
    const void* const* view;
    Settingsd6fdf0 settings;
    char* data;
    Formatd6fdf0 encoding;

    Viewd6fdf0() : data(nullptr) {}
};

struct Bufferd6fdf0 : Ownerd6fdf0, Viewd6fdf0 {
    unsigned long long limit;
    unsigned char unknown[0x1c];
    char local[1];

    Bufferd6fdf0(void* source, unsigned capacity) : Ownerd6fdf0(source)
    {
        dispatch = BufferTabled6fdf0;
        view = ViewTabled6fdf0;
        limit = capacity;
        data = local;
        local[0] = 0;
    }
};

Bufferd6fdf0* Functiond6fdf0(Bufferd6fdf0* buffer, void* owner, unsigned limit);
