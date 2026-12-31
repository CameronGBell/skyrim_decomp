// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim/controls/TESDataHandler.h and skyrim/controls/TESDataHandler_1bbc80.h, labelled there; the pinned image listing).
// Code origin: adapted from the sibling decompilation and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x2aa440 TESObjectLAND::Function2aa440
// CI hash: 0x2aa440 ?Function2aa440@TESObjectLAND@@QEAAXPEAPEAV1@_NPEA_N@Z
// TESObjectLAND::Function2aa440: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body; the number in the name is the address
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_d_o2.cpp:134 (CC0-1.0)
// Adapted bodies: TESObjectLAND::Function2aa440 and TESObjectLAND::StoreNeighborLand, from src/f4staging/f4blk_140390000_d_o2.cpp (0x14039d150) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESObjectLAND_2aa440.h"

// Fills a_lands with the land of the eight neighbouring cells. A neighbour whose land has no loaded data counts as missing, unless
// the caller asks for loading and gives the list of flags in which the loaded ones are marked.
void TESObjectLAND::Function2aa440(TESObjectLAND** a_lands, bool a_forceLoad, bool* a_loaded)
{
    if (!a_lands) {
        return;
    }
    std::int32_t cellX, cellY;
    GetCellCoordinates(cellX, cellY);
    StoreNeighborLand<0>(cellX, cellY, a_lands, a_forceLoad, a_loaded);
    StoreNeighborLand<1>(cellX, cellY, a_lands, a_forceLoad, a_loaded);
    StoreNeighborLand<2>(cellX, cellY, a_lands, a_forceLoad, a_loaded);
    StoreNeighborLand<3>(cellX, cellY, a_lands, a_forceLoad, a_loaded);
    StoreNeighborLand<4>(cellX, cellY, a_lands, a_forceLoad, a_loaded);
    StoreNeighborLand<5>(cellX, cellY, a_lands, a_forceLoad, a_loaded);
    StoreNeighborLand<6>(cellX, cellY, a_lands, a_forceLoad, a_loaded);
    StoreNeighborLand<7>(cellX, cellY, a_lands, a_forceLoad, a_loaded);
}
