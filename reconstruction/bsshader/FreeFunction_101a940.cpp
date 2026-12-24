// CI hash: 0x101a940 ?Function101a940@@YAXPEBXPEAI1PEA_KIII@Z
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. WithAttributeOffset resembles VertexDesc::SetAttributeOffset in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/V/VertexDesc.h (MIT);
// that file was not opened while drafting and nothing was adapted from it.
// 0x101a940 Function101a940
#include "FreeFunction_101a940.h"

// Adds one vertex attribute to a packed vertex description, if the mesh has it or it is dynamic.
void Function101a940(const void* a_source, std::uint32_t* a_offset, std::uint32_t* a_streamSizes, std::uint64_t* a_vertexDesc,
                     std::uint32_t a_attribute, std::uint32_t a_size, std::uint32_t a_dynamicAttributes)
{
    const std::uint32_t stream = (a_dynamicAttributes >> a_attribute) & 1;
    if (a_source || stream)
    {
        *a_offset = a_streamSizes[stream];
        const std::uint64_t desc = WithAttributeOffset(*a_vertexDesc, a_attribute, *a_offset);
        *a_vertexDesc = desc | (kAttributeFlag << (stream * kDynamicFlagShift + a_attribute));
        a_streamSizes[stream] += a_size;
    }
}
