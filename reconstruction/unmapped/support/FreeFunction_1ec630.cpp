// Source exposure: mixed (sibling source through AutoMemContext.h and ByteOrder.h, CrashLogger PDB names through AutoScrapBuffer_117f070.h, community declarations through BSScrapArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ec630 Function1ec630
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_1ec630.h"

// Reads an MLDS..MLDE model list block from a plugin file, creating indexed ModelTextureSwap entries and loading their subrecords.
void Function1ec630(ModelList_1ec630* a_self, TESFile_1ec630* a_file)
{
    AutoMemContext memContext(0x65);

    if (a_file && a_file->GetCurrentSubRecordType() == 0x53444C4D) {
        a_file->SeekNextSubrecord();
        std::int32_t             subType = a_file->GetCurrentSubRecordType();
        ModelTextureSwap_1ec630* current = nullptr;

        while (subType != 0x45444C4D) {
            switch (subType) {
            case 0x44444F4D:
            case 0x44534F4D:
            case 0x4C444F4D:
            case 0x54444F4D:
                current->LoadModelSubrecord(a_file);
                break;
            case 0x53444F4D: {
                const std::uint32_t chunkSize = a_file->actualChunkSize;
                AutoScrapBuffer     buffer(chunkSize, kScratchAlignment);
                void* const         data = buffer.QPtr();
                a_file->ReadData(data, chunkSize);
                current->LoadAlternateTextures(data, chunkSize, a_file->formVersion);
                break;
            }
            case 0x49444C4D: {
                std::uint32_t index = 0xFFFFFFFFu;
                a_file->ReadUInt32(index);
                if (index != 0xFFFFFFFFu) {
                    current = new ModelTextureSwap_1ec630();
                    a_self->models.Insert(index, current);
                }
                break;
            }
            default:
                break;
            }
            if (!a_file->SeekNextSubrecord()) {
                break;
            }
            subType = a_file->GetCurrentSubRecordType();
        }
    }
}
