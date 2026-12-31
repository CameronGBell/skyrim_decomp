// Source exposure: mixed (community declarations; the pinned image listing and its RTTI names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ecdc0 TESModelTextureSwap::ReadAlternateTextures
// 0x1ecf20 TESModelTextureSwap::LoadTextureSwap
// CI hash: 0x1ecdc0 ?ReadAlternateTextures@TESModelTextureSwap@@QEAA_NPEBXII@Z
// CI hash: 0x1ecf20 ?LoadTextureSwap@TESModelTextureSwap@@SAXPEAV1@PEAVTESFile@@@Z
// Adapted bodies: none known.
#include "TESModelTextureSwap_1ecf20.h"

#include <cstring>

// Adds every alternate texture of the list that names a shape and a texture set.
bool TESModelTextureSwap::ReadAlternateTextures(const void* a_data, std::uint32_t a_size, std::uint32_t a_version)
{
    AutoMemContext context(kMemoryContextModels);
    if (a_data && a_size > 4) {
        const std::uint8_t* cursor = static_cast<const std::uint8_t*>(a_data);
        std::uint32_t count = ReadUInt32(cursor);
        a_size -= 4;
        while (count != 0) {
            --count;
            std::uint32_t index3D = 0xFFFFFFFF;
            char name3D[0x104];
            name3D[0] = 0;

            if (a_size < 4) {
                return false;
            }
            const std::uint32_t length = ReadUInt32(cursor);
            a_size -= 4;
            if (length > a_size || length >= sizeof(name3D)) {
                return false;
            }
            std::memcpy(name3D, cursor, length);
            name3D[length] = 0;
            cursor += length;
            a_size -= length;

            if (a_size < 4) {
                return false;
            }
            const std::uint32_t formID = ReadUInt32(cursor);
            a_size -= 4;
            // The form ID stands in the pointer field until the forms are resolved.
            BGSTextureSet* textureSet = reinterpret_cast<BGSTextureSet*>(static_cast<std::uintptr_t>(formID));
            if (a_version >= 15) {
                if (a_size < 4) {
                    return false;
                }
                index3D = ReadUInt32(cursor);
                a_size -= 4;
            }
            if (name3D[0] != 0 && textureSet) {
                AddAlternateTexture(name3D, index3D, textureSet);
            }
        }
    }
    return true;
}

// Subrecord tags of the four alternate-texture lists (the model and its three variants).
constexpr std::uint32_t kTexturesTag2 = 0x53324F4D;
constexpr std::uint32_t kTexturesTag3 = 0x53334F4D;
constexpr std::uint32_t kTexturesTag4 = 0x53344F4D;
constexpr std::uint32_t kTexturesTag = 0x53444F4D;

// Alternate-texture lists are copied to the stack and parsed; any other model subrecord goes to the model part.
void TESModelTextureSwap::LoadTextureSwap(TESModelTextureSwap* a_model, TESFile* a_file)
{
    AutoMemContext context(kMemoryContextModels);
    if (a_file && a_model) {
        const std::uint32_t type = a_file->GetCurrentSubRecordType();
        if (type == kTexturesTag2 || type == kTexturesTag3 || type == kTexturesTag4 ||
            type == kTexturesTag) {
            const std::uint32_t size = a_file->currentchunk.length;
            void* buffer = _alloca(size);
            a_file->ReadData(buffer, size);
            a_model->ReadAlternateTextures(buffer, size, a_file->currentform.formVersion);
        } else if (TESModel::IsModelSubrecord(type)) {
            a_model->LoadModelSubrecord(a_file);
        }
    }
}
