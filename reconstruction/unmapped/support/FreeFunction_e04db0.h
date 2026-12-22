// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione04db0, Registrye04db0, Entrye04db0, RegistryOpse04db0, ops, reserved, attach, registry, value, g_registrye04db0: GUESS(low)
#pragma once

struct Registrye04db0;
struct RegistryOpse04db0 {
    void* reserved;
    void (*attach)(Registrye04db0*, void*);
};

struct Registrye04db0 {
    const RegistryOpse04db0* ops;
};

struct Entrye04db0 {
    Registrye04db0* registry;
    void* value;
};

extern "C" Registrye04db0 g_registrye04db0;

Entrye04db0* Functione04db0(void* value, Entrye04db0* entry);  // compared: 0xe04db0
