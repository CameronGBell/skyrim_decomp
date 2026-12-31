// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2fcb0 hkObjectCopier::CopyObject
// CI hash: 0xb2fcb0 ?CopyObject@hkObjectCopier@@UEAAHPEBXAEBVhkClass@@PEAVhkStreamWriter@@1AEAVhkRelocationInfo@@@Z
// Adapted bodies: none
#include "hkObjectCopier_b2fcb0.h"

// Writes the object, then what it points to, each part padded to 16 bytes. The result is 0, or 1 after an error of the stream.
std::int32_t hkObjectCopier::CopyObject(const void* a_data, const hkClass& a_dataClass, hkStreamWriter* a_writer, const hkClass& a_writerClass, hkRelocationInfo& a_relocations)
{
    hkOArchive         archive(a_writer, byteSwap);
    const std::int32_t offset = SaveBody(a_data, a_dataClass, archive, a_writerClass);
    PadToAlignment(a_writer, 16);
    SaveExtern(a_data, a_dataClass, archive, a_writerClass, offset, a_relocations, 0);
    PadToAlignment(a_writer, 16);
    return archive.IsOk() ? 0 : 1;
}
