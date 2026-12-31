// Source exposure: mixed (pinned image listing; through merged unmapped/support/FreeFunction_e60d00.h, thirdparty/scaleform/GString_e56050.h and the headers they include, what their label lines record)
// Code origin: stream writer from the pinned image listing, using the string table of merged FreeFunction_e60d00
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe60440 Functione60440
// CI hash: 0xe60440 ?Functione60440@@YAXPEBUCollection@Records_e60440@@PEAVStream_e620d0@@I@Z
// Adapted bodies: the string table walk as in merged FreeFunction_e60d00, here with every field written for all versions.
#include "FreeFunction_e60440.h"

// Writes the name, the nodes and the string table of the collection.
void Functione60440(const Records_e60440::Collection* source, Stream_e620d0* stream, unsigned int version)
{
    Functione626f0(stream, source->name);
    WriteValue_e620d0(stream, static_cast<unsigned>(source->count));
    for (std::size_t i = 0; i < source->count; ++i) {
        Functione601b0(source->items[i], stream, version);
    }

    const auto& names = source->names;
    WriteValue_e620d0(stream, static_cast<unsigned>(names.Size()));
    for (Records_e60d00::Table::NameIterator it = names.Begin(); !it.Done(); it.Advance()) {
        WriteValue_e620d0(stream, it.Get().key);
        const auto& text = it.Get().details->text;
        WriteValue_e620d0(stream, static_cast<unsigned>(Functioncfeb40(&text)));
        for (std::size_t i = 0; i < Functioncfeb40(&text); ++i) {
            WriteValue_e620d0(stream, Records_e60440::TextRecord(text)->Characters()[i]);
        }
        WriteValue_e620d0(stream, it.Get().details->kind);
        WriteValue_e620d0(stream, it.Get().details->id);
        WriteValue_e620d0(stream, it.Get().details->start);
        WriteValue_e620d0(stream, it.Get().details->end);
    }
}
