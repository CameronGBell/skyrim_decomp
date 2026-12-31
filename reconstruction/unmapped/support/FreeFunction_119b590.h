// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngrtran.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_build_gamma_table, png_struct, png_color_8_struct, PNG_BACKGROUND, PNG_16_TO_8, PNG_RGB_TO_GRAY, PNG_COLOR_MASK_COLOR, PNG_MAX_GAMMA_8, png_sizeof, png_gamma_shift, size, png_structp, png_color_8, png_byte, png_bytep, png_uint_16, png_uint_16p, png_uint_16pp, png_uint_32, png_malloc, bit_depth, color_type, transformations, gamma_shift, gamma, screen_gamma, gamma_table, gamma_from_1, gamma_to_1, gamma_16_table, gamma_16_from_1, gamma_16_to_1, sig_bit, red, green, blue, gray, alpha, png_ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_struct_def: STANDIN COMMUNITY(pnggroup/libpng@413ed282, Libpng); partial view of the png_struct of unmapped/support/FreeFunction_1196af0.h, which is C++ and cannot be included by a C unit. Only the members this unit uses are named.
// g, i, ig, j, shift, num, fin, fout, last, max: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// unk000, unk158, unk258: GUESS(low) STANDIN; the bytes between those members, which this unit does not use
#pragma once

/* Values and macros from png.h and pngconf.h of libpng 1.2.18. */
#define PNG_BACKGROUND 0x0080
#define PNG_16_TO_8 0x0400
#define PNG_RGB_TO_GRAY 0x600000L
#define PNG_COLOR_MASK_COLOR 2
#define PNG_MAX_GAMMA_8 11
#define png_sizeof(x) (sizeof(x))

typedef unsigned char png_byte;
typedef png_byte* png_bytep;
typedef unsigned short png_uint_16;
typedef png_uint_16* png_uint_16p;
typedef png_uint_16p* png_uint_16pp;
typedef unsigned long png_uint_32;

/* The factor for each shift, by which the 16-bit tables spread their rows. Copied from pngrtran.c of pnggroup/libpng@413ed282, never from the
   image. It meets the conditions of PROVENANCE.md, "Library lookup tables": libpng is recorded there and this file carries its label and notice;
   the source is named; name and writing are the library's and the compared function uses the table; it is defined once, here. */
const static int png_gamma_shift[] =
   {0x10, 0x21, 0x42, 0x84, 0x110, 0x248, 0x550, 0xff0, 0x00};

typedef struct png_color_8_struct
{
    png_byte red;
    png_byte green;
    png_byte blue;
    png_byte gray;
    png_byte alpha;
} png_color_8;

typedef struct png_struct_def png_struct;
typedef png_struct* png_structp;

struct png_struct_def
{
    png_byte      unk000[0x154];
    png_uint_32   transformations;  /* 154 */
    png_byte      unk158[0xFE];
    png_byte      color_type;       /* 256 */
    png_byte      bit_depth;        /* 257 */
    png_byte      unk258[0x38];
    int           gamma_shift;      /* 290 */
    float         gamma;            /* 294 */
    float         screen_gamma;     /* 298 */
    png_bytep     gamma_table;      /* 2A0 */
    png_bytep     gamma_from_1;     /* 2A8 */
    png_bytep     gamma_to_1;       /* 2B0 */
    png_uint_16pp gamma_16_table;   /* 2B8 */
    png_uint_16pp gamma_16_from_1;  /* 2C0 */
    png_uint_16pp gamma_16_to_1;    /* 2C8 */
    png_color_8   sig_bit;          /* 2D0 */
};

/* The repository's C++ units call this function Function11a6f40. */
void* png_malloc(png_structp png_ptr, png_uint_32 size);  // callee at 0x11a6f40, declared only

void png_build_gamma_table(png_structp png_ptr);
