// Source exposure: mixed (sibling source; community declarations; CrashLogger PDB names; class names from the image's run-time type information; merged units of this project; the pinned image listing; the headers named in TESObjectLAND_2a9170.h, labelled there).
// Code origin: the subrecords, their order and the way the grids are walked are adapted from the cited sibling function; offsets, buffers and the parts this game adds are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2a9170 TESObjectLAND::Load
// CI hash: 0x2a9170 ?Load@TESObjectLAND@@UEAA_NPEAVTESFile@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesland_od_variant_decl_variant.cpp:2301
// Labels: the header of this unit.
// Adapted bodies: TESObjectLAND::Load, from fallout_shared/tesland_od_variant_decl_variant.cpp:2301 (CC0-1.0)
#include "TESObjectLAND_2a9170.h"

constexpr std::int32_t kATXT = 0x54585441;  // four letters, first one lowest
constexpr std::int32_t kBTXT = 0x54585442;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kMPCD = 0x4443504D;  // four letters, first one lowest
constexpr std::int32_t kVCLR = 0x524C4356;  // four letters, first one lowest
constexpr std::int32_t kVHGT = 0x54474856;  // four letters, first one lowest
constexpr std::int32_t kVNML = 0x4C4D4E56;  // four letters, first one lowest
constexpr std::int32_t kVTXT = 0x54585456;  // four letters, first one lowest

// Reads a land: its flags, the collision code, the heights, normals and colors of its points, and the textures of its quadrants with their opacities.
// Everything but the flags is read only if the data is not loaded yet and is wanted: by an active file, during a cell's temporary load, or when loaded lands are replaced.
bool TESObjectLAND::Load(TESFile* a_mod)
{
    AutoMemContext context(kLandMemoryContext);
    if (static_cast<FormType>(a_mod->GetFormType()) != kLandForm) {
        return false;
    }

    PrepareLoad(*a_mod);
    std::int32_t i;
    std::int32_t j;
    std::int32_t lastLayer = -1;
    std::int32_t lastQuadrant = -1;
    bool replace = TESObjectLANDLoadReplace_tls_0x5d9;
    bool loadData = false;
    if (a_mod->IsActive() || TESObjectCELL::GetLoadingTempData() || replace) {
        if (!IsDataLoaded()) {
            loadData = true;
            AllocateLoadedData();  // NOTE: original ignores the result.
        }
    }

    bool error = false;
    do {
        switch (a_mod->GetCurrentSubRecordType()) {
        case kDATA: {
            bool wasLoaded = IsDataLoaded();
            a_mod->ReadData(&data, sizeof(data));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(data.flags);
            }
            SetLoading(false);
            SetDataLoaded(wasLoaded);
            break;
        }
        case kMPCD: {
            AutoMemContext moppContext(kMoppMemoryContext);
            if (!loadData) {
                break;
            }
            std::uint32_t size = a_mod->GetChunkSize();
            void* buffer = MemoryManager::Instance().GetThreadScrapHeap(0)->Allocate(size, kScratchAlignment);
            a_mod->ReadData(buffer, size);
            // NOTE: original tests loadedData only here; the other branches use it untested.
            if (ProcessMPCD(buffer, size, loadedData ? &loadedData->moppCode : nullptr)) {
                data.flags |= kMoppLoaded;
            }
            MemoryManager::Instance().GetThreadScrapHeap(0)->Deallocate(buffer);
            break;
        }
        case kVHGT: {
            if (!loadData) {
                break;
            }
            LandHeightRecord record;
            if (data.flags & kHasHeights) {
                a_mod->ReadData(&record, sizeof(record));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(record.offset);
                }
                loadedData->heightExtents = NiPoint2{ FLT_MAX, -FLT_MAX };
                float last = record.offset;
                float heights[kLandPoints];
                // Each step is relative to the point before it; a row starts from the first point of the row before it.
                for (i = 0; i < kLandPoints; ++i) {
                    heights[i] = record.deltas[i] + last;
                    if ((i + 1) % kLandSide == 0) {
                        last = heights[i - (kLandSide - 1)];
                    } else {
                        last = heights[i];
                    }
                }
                for (i = 0; i < kQuadrants; ++i) {
                    std::int32_t base = (i / 2) * 16 * kLandSide + (i % 2) * 16;
                    for (j = 0; j < kQuadrantPoints; ++j) {
                        std::int32_t column = j % kQuadrantSide;
                        std::int32_t row = j / kQuadrantSide;
                        std::int32_t index = row * kLandSide + base + column;
                        float height = static_cast<std::int32_t>(heights[index]) << 3;
                        if (height < loadedData->heightExtents.x) {
                            loadedData->heightExtents.x = height;
                        } else if (height > loadedData->heightExtents.y) {
                            loadedData->heightExtents.y = height;
                        }
                        loadedData->heights[i][j] = height;
                    }
                }
                loadedData->heightOffset = (loadedData->heightExtents.x + loadedData->heightExtents.y) * 0.5f;
                for (i = 0; i < kQuadrants; ++i) {
                    for (j = 0; j < kQuadrantPoints; ++j) {
                        loadedData->heights[i][j] -= loadedData->heightOffset;
                    }
                }
            }
            break;
        }
        case kVNML: {
            if (!loadData) {
                break;
            }
            if (data.flags & kHasHeights) {
                LandNormal normals[kLandPoints];
                a_mod->ReadData(normals, sizeof(normals));
                for (i = 0; i < kQuadrants; ++i) {
                    std::int32_t base = (i / 2) * 16 * kLandSide + (i % 2) * 16;
                    for (j = 0; j < kQuadrantPoints; ++j) {
                        std::int32_t index = base + j / kQuadrantSide * kLandSide + j % kQuadrantSide;
                        loadedData->normals[i][j] = normals[index];
                    }
                }
            }
            break;
        }
        case kVCLR: {
            if (!loadData) {
                break;
            }
            if (data.flags & kHasColors) {
                LandColor colors[kLandPoints];
                a_mod->ReadData(colors, sizeof(colors));
                for (i = 0; i < kQuadrants; ++i) {
                    std::int32_t base = (i / 2) * 16 * kLandSide + (i % 2) * 16;
                    for (j = 0; j < kQuadrantPoints; ++j) {
                        std::int32_t index = base + j / kQuadrantSide * kLandSide + j % kQuadrantSide;
                        loadedData->colors[i][j][0] = colors[index].r;
                        loadedData->colors[i][j][1] = colors[index].g;
                        loadedData->colors[i][j][2] = colors[index].b;
                    }
                }
            }
            break;
        }
        case kBTXT: {
            if (!loadData) {
                break;
            }
            LandTextureRecord record = {};
            a_mod->ReadData(&record, sizeof(record));
            if (a_mod->isBigEndian) {
                record.Swap();
            }
            AddCompileIndex(record.formID, a_mod);
            loadedData->defQuadTextures[record.quadrant] = dynamic_cast<TESLandTexture*>(LookupFormByID(record.formID));
            if (!loadedData->defQuadTextures[record.quadrant]) {
                error = true;
            } else {
                if (!queuedTextures) {
                    queuedTextures = new QueuedFile(5, nullptr);
                }
                TESLandTexture* texture = loadedData->defQuadTextures[record.quadrant];
                texture->Function2b6f70(5, queuedTextures);
            }
            break;
        }
        case kATXT: {
            if (!loadData) {
                break;
            }
            LandTextureRecord record = {};
            a_mod->ReadData(&record, sizeof(record));
            if (a_mod->isBigEndian) {
                record.Swap();
            }
            if (record.layer > kLastLayer) {
                record.layer = kLastLayer;
                error = true;
            }
            TESLandTexture* texture = nullptr;
            if (record.formID) {
                AddCompileIndex(record.formID, a_mod);
                texture = dynamic_cast<TESLandTexture*>(LookupFormByID(record.formID));
                if (!texture) {
                    error = true;
                }
            } else {
                texture = g_defaultLandTexture31def00;
            }
            loadedData->quadTextures[record.quadrant][record.layer] = texture;
            if (texture) {
                if (!queuedTextures) {
                    queuedTextures = new QueuedFile(5, nullptr);
                }
                texture->Function2b6f70(5, queuedTextures);
            }
            lastQuadrant = record.quadrant;
            lastLayer = record.layer;
            break;
        }
        case kVTXT: {
            if (!loadData) {
                break;
            }
            if (lastQuadrant >= 0 && lastLayer >= 0) {
                std::uint32_t size = a_mod->GetChunkSize();
                if (size % sizeof(LandOpacityRecord) == 0) {
                    AutoScrapBuffer buffer(size, kScratchAlignment);
                    auto* records = static_cast<LandOpacityRecord*>(buffer.QPtr());
                    a_mod->ReadData(records, size);
                    std::uint32_t count = size / sizeof(LandOpacityRecord);
                    for (std::uint32_t k = 0; k < count; ++k) {
                        if (a_mod->isBigEndian) {
                            records[k].Swap();
                        }
                        // An opacity above 1 is taken as a percentage.
                        if (records[k].opacity > 1.0f) {
                            records[k].opacity = records[k].opacity / 100.0f;
                        }
                        Function2aaf70(static_cast<std::uint8_t>(lastQuadrant), records[k].position, static_cast<std::uint16_t>(lastLayer), records[k].opacity);
                    }
                } else {
                    error = true;
                }
            }
            lastQuadrant = -1;
            lastLayer = -1;
            break;
        }
        }
    } while (a_mod->SeekNextSubrecord());

    if (error || replace) {
        Refresh();
        if (replace) {
            TESObjectLANDLoadReplaced_tls_0x5da = true;
        }
    }
    SetLoading(loadData);
    SetInitialized(true);
    return true;
}
