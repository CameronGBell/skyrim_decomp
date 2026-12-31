// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, through FreeFunction_15dc300.h and as adapted in FreeFunction_5a01a0.cpp; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h, as this project's FreeFunction_5a01a0.cpp has it: the lines that changed after version 2.05 are in the form of that version (no bound check in the size list, code as int, 1 << j). Here the error return gives 0 directly, and the local n, for the number of codes of one length, is an addition to the library's text. The second copy of the library in the image.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: StbImageB::stbi__build_huffman, stb_image.h at 21866938, MIT
// Labels: FreeFunction_15ddb70.h.
// 0x15ddb70 StbImageB::stbi__build_huffman
// CI hash: 0x15ddb70 ?stbi__build_huffman@StbImageB@@YAHPEAUstbi__huffman@@PEAH@Z
#include "FreeFunction_15ddb70.h"

namespace StbImageB
{

// Builds the decoding tables of a JPEG Huffman code from the number of codes of each length.
int stbi__build_huffman(stbi__huffman *h, int *count)
{
   int i,j,k=0,code;
   for (i=0; i < 16; ++i) {
      const int n = count[i];  // the number of codes that are i + 1 bits long
      for (j=0; j < n; ++j)
         h->size[k++] = (stbi_uc) (i+1);
   }
   h->size[k] = 0;

   // compute actual symbols (from jpeg spec)
   code = 0;
   k = 0;
   for(j=1; j <= 16; ++j) {
      // compute delta to add to code to compute symbol id
      h->delta[j] = k - code;
      if (h->size[k] == j) {
         while (h->size[k] == j)
            h->code[k++] = (stbi__uint16) (code++);
         if (code-1 >= (1 << j)) return 0;
      }
      // compute largest code + 1 for this size, preshifted as needed later
      h->maxcode[j] = code << (16-j);
      code <<= 1;
   }
   h->maxcode[j] = 0xffffffff;

   // build non-spec acceleration table; 255 is flag for not-accelerated
   memset(h->fast, 255, 1 << FAST_BITS);
   for (i=0; i < k; ++i) {
      int s = h->size[i];
      if (s <= FAST_BITS) {
         int c = h->code[i] << (FAST_BITS-s);
         int m = 1 << (FAST_BITS-s);
         for (j=0; j < m; ++j) {
            h->fast[c+j] = (stbi_uc) i;
         }
      }
   }
   return 1;
}

}  // namespace StbImageB
