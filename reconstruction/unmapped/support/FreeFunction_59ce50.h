// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function59ce50, Text59ce50, Event59ce50, Queue59ce50, data, length, text, flag, first, second, Copy59ce50, Submit59ce50, g_queue59ce50: GUESS(low)
#pragma once

struct Text59ce50
{
    char* data;
    unsigned length;
    ~Text59ce50();
};

struct Event59ce50
{
    Text59ce50 text;
    unsigned char flag;
    unsigned first;
    unsigned second;

    Event59ce50(const char* source, unsigned char flag, unsigned first, unsigned second);
};

struct Queue59ce50;
extern "C" {
    extern Queue59ce50 g_queue59ce50;
}

void Copy59ce50(Text59ce50* out, const char* source, unsigned limit);

inline Event59ce50::Event59ce50(const char* source, unsigned char flag, unsigned first, unsigned second)
{
    text.data = nullptr;
    text.length = 0;
    Copy59ce50(&text, source, 0);
    this->flag = flag;
    this->first = first;
    this->second = second;
}

void Submit59ce50(Queue59ce50* queue, Event59ce50* event);

void Function59ce50(const char* source, unsigned char flag, unsigned first, unsigned second);
