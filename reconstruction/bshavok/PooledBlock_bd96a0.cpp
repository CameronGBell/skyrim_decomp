// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through HavokStreambufReader.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbd96a0 Pooledbd96a0::operator delete
// CI hash: 0xbd96a0 ??3Pooledbd96a0@@SAXPEAX@Z
// 0x107ad20 Pooled107ad20::operator delete
// CI hash: 0x107ad20 ??3Pooled107ad20@@SAXPEAX@Z
// 0x107adc0 Pooled107adc0::operator delete
// CI hash: 0x107adc0 ??3Pooled107adc0@@SAXPEAX@Z
// 0x107ae00 Pooled107ae00::operator delete
// CI hash: 0x107ae00 ??3Pooled107ae00@@SAXPEAX@Z
// 0x107ae40 Pooled107ae40::operator delete
// CI hash: 0x107ae40 ??3Pooled107ae40@@SAXPEAX@Z
// 0x10a2090 Pooled10a2090::operator delete
// CI hash: 0x10a2090 ??3Pooled10a2090@@SAXPEAX@Z
// Adapted bodies: none.
#include "PooledBlock_bd96a0.h"

// The class names its own size to the heap.
void Pooledbd96a0::operator delete(void* a_object)
{
    PooledBlock<Pooledbd96a0>::Free(a_object);
}

// The class names its own size to the heap.
void Pooled107ad20::operator delete(void* a_object)
{
    PooledBlock<Pooled107ad20>::Free(a_object);
}

// The class names its own size to the heap.
void Pooled107adc0::operator delete(void* a_object)
{
    PooledBlock<Pooled107adc0>::Free(a_object);
}

// The class names its own size to the heap.
void Pooled107ae00::operator delete(void* a_object)
{
    PooledBlock<Pooled107ae00>::Free(a_object);
}

// The class names its own size to the heap.
void Pooled107ae40::operator delete(void* a_object)
{
    PooledBlock<Pooled107ae40>::Free(a_object);
}

// The class names its own size to the heap.
void Pooled10a2090::operator delete(void* a_object)
{
    PooledBlock<Pooled10a2090>::Free(a_object);
}
