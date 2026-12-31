// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function942450, Key_942450, value, g_key00_942450, g_key01_942450, g_key02_942450, g_key03_942450, g_key04_942450, g_key05_942450, g_key06_942450, g_key07_942450, g_key08_942450, g_key09_942450, g_key10_942450, g_key11_942450, g_key12_942450, g_key13_942450, g_key14_942450, g_key15_942450, g_key16_942450, g_key17_942450, g_key18_942450, g_key19_942450, g_key20_942450, a_key: GUESS(low)
#pragma once

#include <cstdint>

struct Key_942450
{
    const char* value;  // 00
};

extern const char* g_key00_942450;  // rva: 0x3257d58
extern const char* g_key01_942450;  // rva: 0x3257d60
extern const char* g_key02_942450;  // rva: 0x3257d68
extern const char* g_key03_942450;  // rva: 0x3257d70
extern const char* g_key04_942450;  // rva: 0x3257d78
extern const char* g_key05_942450;  // rva: 0x3257d80
extern const char* g_key06_942450;  // rva: 0x3257d88
extern const char* g_key07_942450;  // rva: 0x3257d90
extern const char* g_key08_942450;  // rva: 0x3257d98
extern const char* g_key09_942450;  // rva: 0x3257da0
extern const char* g_key10_942450;  // rva: 0x3257d00
extern const char* g_key11_942450;  // rva: 0x3257d08
extern const char* g_key12_942450;  // rva: 0x3257d10
extern const char* g_key13_942450;  // rva: 0x3257d18
extern const char* g_key14_942450;  // rva: 0x3257d20
extern const char* g_key15_942450;  // rva: 0x3257d28
extern const char* g_key16_942450;  // rva: 0x3257d30
extern const char* g_key17_942450;  // rva: 0x3257d38
extern const char* g_key18_942450;  // rva: 0x3257d40
extern const char* g_key19_942450;  // rva: 0x3257d48
extern const char* g_key20_942450;  // rva: 0x3257d50

// Maps an interned key pointer to its index (0.0 through 20.0), or -1.0 if unrecognized.
double Function942450(const Key_942450* a_key);  // compared: 0x942450
