#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Texture::GetType on the retained native object. */
void WINAPI Texture::nativeGetType(D3D11_RESOURCE_DIMENSION* out) { if (out) *out = D3D11_RESOURCE_DIMENSION_TEXTURE2D; }

}
