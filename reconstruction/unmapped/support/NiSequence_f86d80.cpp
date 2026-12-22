// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xf86d80 NiSequence::LoadBinary
// Adapted bodies: none.

#include "NiSequence_f86d80.h"

namespace {

void ReadStreamUint32(NiStream& a_stream, std::uint32_t& a_value)
{
    std::uint32_t elemSize = sizeof(std::uint32_t);
    NiSeqBinaryStream* istr = a_stream.istr;
    istr->currentPos += istr->readFn(istr, &a_value, sizeof(std::uint32_t), &elemSize, 1);
}

} // namespace

// Loads NiSequence fields, linked IDs, and the sequence name array from a binary stream.
void NiSequence::LoadBinary(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);

    name10 = nullptr;
    a_stream.ReadFixedString(name10);
    ReadStreamUint32(a_stream, field50);
    a_stream.LoadLinkID();

    std::uint32_t count;
    ReadStreamUint32(a_stream, count);
    names18.SetSize(count);

    for (std::uint32_t i = 0; i < count; ++i) {
        const char* item = nullptr;
        a_stream.ReadFixedString(item);
        names18.SetAt(i, item);
        a_stream.LoadLinkID();
    }
}
