#include <config.hpp>
#include <d3d9.h>

#include "../../../device_backend.hpp"

/** Builds the lockable 2D interface around managed storage. */
IDirect3DTexture9::IDirect3DTexture9(D3D9TextureData* storage) : IDirect3DBaseTexture9(storage) {
}
