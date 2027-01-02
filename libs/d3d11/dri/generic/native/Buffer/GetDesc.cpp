#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Buffer::GetDesc on the retained native object. */
void WINAPI Buffer::nativeGetDesc(D3D11_BUFFER_DESC* out) { if (out) *out = desc; }

}
