// Source exposure: mixed (project headers with community declarations and the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// RequestString_d4eca0, Location_d4eca0, VarsEntry_d4eca0, File_d4eca0, LoadStates_d4eca0, Movie_d4eca0, Functiond4eca0, SetVariables, BuildURL, OpenFile, ReadVariables, kObject, kVariables: STANDIN GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

struct RequestString_d4eca0 : GString
{
    RequestString_d4eca0(const GString& a_source);  // callee at 0xcfc640
};

struct Location_d4eca0
{
    enum { kVariables = 4 };
    int kind;
    RequestString_d4eca0 file;
    RequestString_d4eca0 base;
};

struct VarsEntry_d4eca0
{
    unsigned char unk00[0x10];
    GString file;
    unsigned char unk18[0x38];
    static constexpr GASValue::Type kObject = static_cast<GASValue::Type>(6);
    GASValue target;
};
static_assert(offsetof(VarsEntry_d4eca0, target) == 0x50, "script target");

struct File_d4eca0
{
    void Release();  // callee at 0xcf3250
    bool ReadVariables(GString* a_text, int* a_size);  // callee at 0xd47e20
};

struct LoadStates_d4eca0
{
    void BuildURL(GString* a_url, const Location_d4eca0& a_location);  // callee at 0xdf8700
    File_d4eca0* OpenFile(const char* a_url, unsigned a_flags);  // callee at 0xdf96a0
};

struct Movie_d4eca0
{
    void SetVariables(VarsEntry_d4eca0* a_entry, LoadStates_d4eca0* a_states, const GString& a_text, int a_size);  // callee at 0xd4c0a0
};

void Functiond4eca0(Movie_d4eca0* a_movie, VarsEntry_d4eca0* a_entry, LoadStates_d4eca0* a_states, const GString& a_base);
