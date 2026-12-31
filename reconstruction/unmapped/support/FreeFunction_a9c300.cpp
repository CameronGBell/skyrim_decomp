// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation).
// Code origin: adapted from zlib 1.2.7 (trees.c); adapted bodies: _tr_init. Changed: the debug counters and the call that builds the static trees at run time are left out, this build has neither; the three static descriptors are declared extern, the parameter list is a prototype and the comment is reworded.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa9c300 _tr_init
// CI hash: 0xa9c300 ?_tr_init@@YAXPEAUinternal_state@@@Z
// Adapted bodies: _tr_init, from madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805 trees.c (Zlib)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp:1773 resembles _tr_init (another copy of the same zlib function)
#include "FreeFunction_a9c300.h"

// Prepares the tree data for a new stream.
void _tr_init(deflate_state *s)
{
    s->l_desc.dyn_tree = s->dyn_ltree;
    s->l_desc.stat_desc = &static_l_desc;

    s->d_desc.dyn_tree = s->dyn_dtree;
    s->d_desc.stat_desc = &static_d_desc;

    s->bl_desc.dyn_tree = s->bl_tree;
    s->bl_desc.stat_desc = &static_bl_desc;

    s->bi_buf = 0;
    s->bi_valid = 0;

    /* Initialize the first block of the first file: */
    init_block(s);
}
