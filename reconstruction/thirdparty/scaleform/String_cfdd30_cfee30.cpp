// Source exposure: mixed (the pinned image listing; through String_cfdd30.h, names and declarations from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcfee30 String_cfdd30::InsertCharAtcfee30
// CI hash: 0xcfee30 ?InsertCharAtcfee30@String_cfdd30@@QEAA_JI_J@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// Adapted bodies: String_cfdd30::InsertCharAtcfee30 insertion steps, from StringBuffer_cff010::Insert of unmapped/support/FreeFunction_cff010.h (this project)
// kMaxEncodedSize, oldData, oldSize, insertSize, position, newData: GUESS(low)
#include "String_cfdd30_cfee30.h"

namespace
{
    // Room for one character as UTF-8 and the zero behind it.
    constexpr std::size_t kMaxEncodedSize = 8;
}

// Writes the character as UTF-8 and inserts that text into a new shared string block.
std::int64_t String_cfdd30::InsertCharAtcfee30(std::uint32_t a_char, std::int64_t a_index)
{
    char         buffer[kMaxEncodedSize];
    std::int64_t length = 0;
    EncodeChar_d05040(buffer, &length, a_char);
    buffer[length] = 0;

    DataDesc* const   oldData = GetData();
    const std::size_t oldSize = oldData->GetSize();
    // NOTE: original quirk: handles a negative length as NUL-terminated text (as a general string insert
    // helper does), even though EncodeChar_d05040 returns a non-negative byte count.
    const std::size_t insertSize = length < 0 ? std::strlen(buffer) : static_cast<std::size_t>(length);
    std::size_t       position = static_cast<std::size_t>(a_index);
    if (!oldData->LengthIsSize()) {
        position = GetByteIndex_d05260(a_index, oldData->data, -1);
    }

    DataDesc* const newData = AllocData(GetHeap(), oldSize + insertSize);
    std::memcpy(newData->data, oldData->data, position);
    std::memcpy(newData->data + position, buffer, insertSize);
    std::memcpy(newData->data + position + insertSize, oldData->data + position, oldSize - position);
    SetData(newData);
    oldData->Release();
    return length;
}
