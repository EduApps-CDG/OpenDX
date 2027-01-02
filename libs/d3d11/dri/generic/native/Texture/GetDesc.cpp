#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Texture::GetDesc on the retained native object. */
void WINAPI Texture::nativeGetDesc(D3D11_TEXTURE2D_DESC* out) { if (out) *out = desc; }

}
