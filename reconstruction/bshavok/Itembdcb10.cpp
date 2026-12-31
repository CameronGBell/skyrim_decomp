// Source exposure: mixed (the pinned image listing; declarations of bshavok/LocalValueArray_1b2be0.h, labelled there).
// Code origin: adapted from the merged twin 0x7e9ba0 (bshavok/LocalValueArray_7e9ba0) and written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbdcb10 LocalValueArray<Itembdcb10>::~LocalValueArray
// CI hash: 0xbdcb10 ??1?$LocalValueArray@UItembdcb10@@@@QEAA@XZ
// 0xbe3500 LocalValueArray<Itembe3500>::~LocalValueArray
// CI hash: 0xbe3500 ??1?$LocalValueArray@UItembe3500@@@@QEAA@XZ
// 0x1054f10 LocalValueArray<Item1054f10>::~LocalValueArray
// CI hash: 0x1054f10 ??1?$LocalValueArray@UItem1054f10@@@@QEAA@XZ
// Adapted bodies: the compared bodies are adapted from the merged twin 0x7e9ba0 (bshavok/LocalValueArray_7e9ba0).
#include "Itembdcb10.h"

// Clean-up of the temporary scratch lists (guess: used during physics work): each gives the thread's block back and
// then frees the storage, if the list has storage of its own.
template class LocalValueArray<Itembdcb10>;  // compared: 0xbdcb10

// The same clean-up for the list of the second size of element.
template class LocalValueArray<Itembe3500>;  // compared: 0xbe3500

// The same clean-up for the list of the third size of element.
template class LocalValueArray<Item1054f10>;  // compared: 0x1054f10
