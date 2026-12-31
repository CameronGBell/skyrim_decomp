// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x942450 Function942450
// Adapted bodies: none.
#include "FreeFunction_942450.h"

// Maps an interned key pointer to its index (0.0 through 20.0), or -1.0 if unrecognized.
double Function942450(const Key_942450* a_key)
{
    double            result = -1.0;
    const char* const key = a_key->value;
    if (key == g_key00_942450) {
        result = 0.0;
    } else if (key == g_key01_942450) {
        result = 1.0;
    } else if (key == g_key02_942450) {
        result = 2.0;
    } else if (key == g_key03_942450) {
        result = 3.0;
    } else if (key == g_key04_942450) {
        result = 4.0;
    } else if (key == g_key05_942450) {
        result = 5.0;
    } else if (key == g_key06_942450) {
        result = 6.0;
    } else if (key == g_key07_942450) {
        result = 7.0;
    } else if (key == g_key08_942450) {
        result = 8.0;
    } else if (key == g_key09_942450) {
        result = 9.0;
    } else if (key == g_key10_942450) {
        result = 10.0;
    } else if (key == g_key11_942450) {
        result = 11.0;
    } else if (key == g_key12_942450) {
        result = 12.0;
    } else if (key == g_key13_942450) {
        result = 13.0;
    } else if (key == g_key14_942450) {
        result = 14.0;
    } else if (key == g_key15_942450) {
        result = 15.0;
    } else if (key == g_key16_942450) {
        result = 16.0;
    } else if (key == g_key17_942450) {
        result = 17.0;
    } else if (key == g_key18_942450) {
        result = 18.0;
    } else if (key == g_key19_942450) {
        result = 19.0;
    } else if (key == g_key20_942450) {
        result = 20.0;
    }
    return result;
}
