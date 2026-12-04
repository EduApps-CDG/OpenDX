#include <config.hpp>
#include <d3d9.h>

#include "../../../device_backend.hpp"

/** Takes ownership of the texture's CPU-side storage. */
IDirect3DBaseTexture9::IDirect3DBaseTexture9(D3D9TextureData* storage) : IUnknown{}, data(storage) {
}

/** Frees the CPU-side storage after the last reference is released. */
IDirect3DBaseTexture9::~IDirect3DBaseTexture9() {
    delete data;
}
