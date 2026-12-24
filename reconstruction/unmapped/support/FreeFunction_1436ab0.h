// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Output1436ab0, storage, Context1436ab0, unknown, output, Message1436ab0, kind, reserved, first, last, limit, gap, fallback, kindFormat1436ab0, separator1436ab0, textFormat1436ab0, Begin1436ab0, KindName1436ab0, Format1436ab0, Append1436ab0, End1436ab0, Function1436ab0, context, message: GUESS(low)
#pragma once

struct Output1436ab0 { char storage[1]; };
struct Context1436ab0 {
    char unknown[0x21fb8];
    Output1436ab0 output;
};
struct Message1436ab0 {
    char unknown[8];
    unsigned kind;
    unsigned reserved;
    const char* first;
    const char* last;
    const char* limit;
    char gap[8];
    char fallback[1];
};

extern const char kindFormat1436ab0[], separator1436ab0[], textFormat1436ab0[];
void Begin1436ab0(Output1436ab0*);
const char* KindName1436ab0(unsigned);
void Format1436ab0(Output1436ab0*, const char*, ...);
void Append1436ab0(Output1436ab0*, const char*);
void End1436ab0(Output1436ab0*);

void Function1436ab0(Context1436ab0* context, const Message1436ab0* message);
