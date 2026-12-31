// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaba100 FreeFunction_aba100
// CI hash: 0xaba100 ?FreeFunction_aba100@@YA?AW4BuiltinType@@PEBVhkSubString@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_6_o2.cpp:548
// Adapted bodies: FreeFunction_aba100 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// name, length: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Other labels: FreeFunction_aba100.h.
#include "FreeFunction_aba100.h"

// The first character picks the names to try, so most names are compared with only a few.
BuiltinType FreeFunction_aba100(const hkSubString* name)
{
    const int length = static_cast<int>(name->m_end - name->m_start);
    if (length > 0) {
        switch (*name->m_start) {
        case 'f':
            if (*name == g_name19bfdbc) {
                return Float32;
            }
            break;
        case 'd':
            if (*name == g_name19bfdc4) {
                return Float64;
            }
            break;
        case 's':
            if (*name == g_name19bfdcc) {
                return Signed16;
            }
            break;
        case 'i':
            if (*name == g_name19bfdd4) {
                return Signed32;
            }
            break;
        case 'l':
            if (*name == g_name19bfdd8) {
                return Signed32;
            }
            break;
        case 'h':
            if (length < 2 || name->m_start[1] != 'k') {
                break;
            }
            if (*name == g_name19bf278) {
                return Unsigned8;
            }
            if (*name == g_name19bf270) {
                return Signed8;
            }
            if (*name == g_name19bf288) {
                return Unsigned16;
            }
            if (*name == g_name19bf280) {
                return Signed16;
            }
            if (*name == g_name19bf2a0) {
                return Unsigned32;
            }
            if (*name == g_name19bf298) {
                return Signed32;
            }
            if (*name == g_name19bf2b8) {
                return Unsigned64;
            }
            if (*name == g_name19bf2b0) {
                return Signed64;
            }
            if (*name == g_name19bf3e0) {
                return Unsigned64;
            }
            if (*name == g_name19bfde0) {
                return Signed64;
            }
            if (*name == g_name19bf2c4) {
                return Float32;
            }
            if (*name == g_name19bfde8) {
                return Float32;
            }
            if (*name == g_name19bfdf8) {
                return Float64;
            }
            break;
        case '_':
            if (*name == g_name19bfe04) {
                return Signed8;
            }
            if (*name == g_name19bfe10) {
                return Signed16;
            }
            if (*name == g_name19bfe18) {
                return Signed32;
            }
            if (*name == g_name19bfe20) {
                return Signed64;
            }
            if (*name == g_name19bfe28) {
                return Unsigned8;
            }
            if (*name == g_name19bfe30) {
                return Unsigned16;
            }
            if (*name == g_name19bfe40) {
                return Unsigned32;
            }
            if (*name == g_name19bfe50) {
                return Unsigned64;
            }
            break;
        case 'c':
            if (*name == g_name19bfe5c) {
                return Signed8;
            }
            break;
        case 'v':
            if (*name == g_name19bf258) {
                return Void;
            }
            break;
        case 'b':
            if (*name == g_name19bfe64) {
                return Boolean;
            }
            break;
        }
    }
    return Unknown;
}
