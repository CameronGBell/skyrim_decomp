// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x636260 Function636260
// CI hash: 0x636260 ?Function636260@@YAIPEAUTable_636260@@PEAUContext_636260@@@Z
// Adapted bodies: none.
#include "FreeFunction_636260.h"

// Iterates saved form entries in a_table, recording unloaded buffers or serializing loaded forms into a_ctx.
std::uint32_t Function636260(Table_636260* a_table, Context_636260* a_ctx)
{
    Table_636260::Iterator it = a_table->begin();
    const Table_636260::Iterator last = a_table->end();
    for (; it != last; ++it) {
        Entry_636260* const entry = it.entry;
        const std::uint32_t formID = entry->formID;
        if (entry->unloaded.ptr != nullptr) {
            if (TestBit_636260(a_ctx->manager->flags, 1u)) {
                continue;
            }
            const std::uint32_t formType = g_formTypeMap_636260[entry->unloaded.ptr->headerByte & 0x3Fu];
            const std::uint8_t version = entry->unloaded.ptr->version;
            const std::uint32_t headerSize = GetVal1_636260(&entry->unloaded);
            const std::uint32_t compressedSize = GetVal2_636260(&entry->unloaded);
            const std::uint32_t dataSize = GetVal3_636260(&entry->unloaded);
            RecordForm_636260(
                a_ctx->manager,
                formID,
                nullptr,
                formType,
                entry->changeFlags,
                dataSize,
                compressedSize,
                headerSize,
                0u,
                version,
                false);
        } else {
            Form_636260* const form = LookupFormByID_636260(formID);
            if (form != nullptr) {
                SaveForm_636260(a_ctx->manager, form, entry->changeFlags, a_ctx->buffer);
                const std::uint32_t compressedSize = CompressBuffer_636260(a_ctx->manager, a_ctx->buffer);
                SaveBuffer_636260* const buf = a_ctx->buffer;
                const std::uint32_t formType = form->formType;
                const std::uint8_t version = buf->version;
                const std::uint32_t dataSize = buf->dataSize;
                const std::uint32_t headerSize = GetHeaderSize_636260(buf);
                RecordForm_636260(
                    a_ctx->manager,
                    formID,
                    form,
                    formType,
                    entry->changeFlags,
                    dataSize,
                    compressedSize,
                    headerSize,
                    0u,
                    version,
                    false);
            }
        }
    }
    return 1u;
}
