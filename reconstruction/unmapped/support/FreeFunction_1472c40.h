// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1472c40, Value_1472c40, Part_1472c40, Detail_1472c40, CopyPart_1472c40, CopyDetail_1472c40, CopySimple_1472c40, first, second, tag, detail, kind, storage: GUESS(low)
#pragma once

struct Part_1472c40 { unsigned char storage[0x30]; };
struct Detail_1472c40 { unsigned char storage[0x1d0]; };

struct Value_1472c40 {
    Part_1472c40 first;
    Part_1472c40 second;
    unsigned long long tag;
    Detail_1472c40 detail;
    int kind;
};

void CopyPart_1472c40(Part_1472c40*, const Part_1472c40*);
void CopyDetail_1472c40(Detail_1472c40*, const Detail_1472c40*);
void CopySimple_1472c40(Value_1472c40*, const Value_1472c40*);

Value_1472c40* Function1472c40(Value_1472c40* dest, const Value_1472c40* source);
