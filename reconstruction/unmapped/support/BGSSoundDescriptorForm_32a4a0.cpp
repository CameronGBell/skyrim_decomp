// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32a4a0 BGSSoundDescriptorForm::Load
// CI hash: 0x32a4a0 ?Load@BGSSoundDescriptorForm@@QEAA_NPEAUBGSSoundDescriptorFormFile@@@Z
// Adapted bodies: none.
#include "BGSSoundDescriptorForm_32a4a0.h"

// Read the form records, construct the requested sound descriptor and register its key once.
// The CrashLogger PDB lists Load without parameters and returning nothing; this declaration follows what the body reads and returns.
bool BGSSoundDescriptorForm::Load(BGSSoundDescriptorFormFile* file)
{
    // The codes of the data file's sub-records: each is four letters, first one lowest.
    constexpr unsigned scriptRecord = 0x44414D56;
    constexpr unsigned nameRecord = 0x44494445;
    constexpr unsigned boundsRecord = 0x444E424F;
    constexpr unsigned descriptorRecord = 0x4D414E43;

    unsigned id;
    unsigned hash;
    bool success = true;
    initialize(file);
    unsigned type = file->current();
    while (type) {
        switch (type) {
        case scriptRecord:
            loadScript(file);
            break;
        case nameRecord: {
            BGSSoundDescriptorFormContext context;
            const unsigned length = file->length;
            BGSSoundDescriptorFormBuffer buffer(length, 8);
            char* text = buffer.text;
            file->read(text, 512);
            ops->setName(this, text);
            break;
        }
        case boundsRecord:
            ops->readBounds(this, file);
            break;
        case descriptorRecord: {
            id = 0;
            file->read(&id, sizeof(id));
            if (file->swap) {
// Convert the record identifier to host byte order.
                id = _byteswap_ulong(id);
            }

            BGSSoundDescriptorFormData* data = nullptr;
            auto* table = BGSSoundDescriptorFormRegistry();
            BGSSoundDescriptorFormHash(&hash, id);
            if (table->slots) {
                auto* entry = &table->slots[hash & (table->capacity - 1)];
                if (entry->next) {
                    do {
                        if (entry->id == id) {
                            if (entry->factory) {
                                data = entry->factory->ops->create(entry->factory);
                            }
                            break;
                        }
                        entry = entry->next;
                    } while (entry != table->end);
                }
            }

            descriptor = data;
            if (descriptor) {
                if (file->next()) {
                    descriptor->ops->load(descriptor, file);
                }

                const unsigned key = descriptor->key;
                if (key) {
                    constexpr unsigned missing = ~0u;
                    unsigned found = missing;
                    const unsigned count = BGSSoundDescriptorFormCount;
                    for (int i = 0; i < count && found == missing; ++i) {
                        if (BGSSoundDescriptorFormKeys[i] == key) {
                            found = i;
                        }
                    }
                    if (found == missing) {
                        unsigned index;
                        {
                            BGSSoundDescriptorFormKeyAllocator allocator(&BGSSoundDescriptorFormKeys);
                            index = BGSSoundDescriptorFormAppend(&BGSSoundDescriptorFormCount,
                                &allocator, BGSSoundDescriptorFormCapacity, sizeof(key));
                        }
                        if (index != missing) {
                            BGSSoundDescriptorFormKeys[index] = key;
                        }
                    }
                }
            } else {
                success = false;
            }
            break;
        }
        }
        if (!file->next()) {
            break;
        }
        type = file->current();
    }
    return success;
}
