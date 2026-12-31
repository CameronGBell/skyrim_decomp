// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation).
// Code origin: declarations from zlib 1.2.7 (pinned revision below) for the body in the .cpp.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// _tr_init, static_l_desc, static_d_desc, static_bl_desc: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// init_block: from the included FreeFunction_a9d080.h, labelled there; deflate_state, static_tree_desc: from FreeFunction_a9a030.h, labelled there
#pragma once

#include "FreeFunction_a9d080.h"

extern static_tree_desc static_l_desc;   // data at 0x20bcd80
extern static_tree_desc static_d_desc;   // data at 0x20bcda0
extern static_tree_desc static_bl_desc;  // data at 0x20bcdc0

void _tr_init(deflate_state *s);  // compared: 0xa9c300
