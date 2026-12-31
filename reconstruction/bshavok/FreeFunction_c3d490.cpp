// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community headers and sibling sources through the shared headers, the FNV and Fallout 4 sibling decompilations).
// Code origin: adapted the FNV sibling's virtual fixup loop to the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/util/hknativepackfileutils.cpp:688
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted virtual fixup loop, name guessed in the header
// 0xc3d490 FinishSection
// Adapted bodies: FinishSection follows the loop in the cited FNV sibling (CC0-1.0).
#include "FreeFunction_c3d490.h"

// Finish each object and save its type either in the output list or in the fixup table.
void FinishSection(const PackfileSectionHeader_c3d680& a_source, const PackfileSectionHeader_c3d680& a_target, const char* a_input, char* a_output,
    const PackfileSectionHeader_c3d680* a_sections, hkArray<FinishedEntry_c3d490>* a_entries, const hkTypeInfoRegistry& a_registry)
{
    auto& header = *reinterpret_cast<OutputHeader_c3d490*>(a_output);
    const int* fixups = reinterpret_cast<const int*>(a_input + (a_source.dataStart + a_source.virtualFixupsOffset));
    char* data = a_output + a_target.dataStart;
    char* root = a_output + header.rootOffset;
    // Each triple gives the object offset, the name section and the name offset.
    for (int i = 0; i < (a_source.exportsOffset - a_source.virtualFixupsOffset) / 4; i += 3) {
        const int offset = fixups[i];
        if (offset == -1) {
            continue;
        }
        const int section = fixups[i + 1];
        const char* name = a_sections[section].localFixupsOffset ? a_output + (a_sections[section].dataStart + fixups[i + 2]) : nullptr;
        void* object = data + offset;
        const void* info = a_registry.FinishLoadedObject(object, name);
        if (!info) {
            continue;
        }
        if (a_entries) {
            AddFinishedEntry(*a_entries, { info, a_target.dataStart + offset });
            if (object == root) {
                header.rootInfo = info;
            }
        } else {
            // The type pointer replaces the two name fields, high half first.
            auto* entries = reinterpret_cast<std::uint32_t*>(a_output + (a_target.dataStart + a_target.virtualFixupsOffset));
            entries[i + 1] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(info) >> 32);
            entries[i + 2] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(info));
        }
    }
}
