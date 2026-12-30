// OpenDX DRI stub generator SHA-256: 7173c82aa7add9e38fa4d7512fb451a94a242bc0bf46cd69ab64acddda424e56
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, float * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::GetPixelShaderConstantF(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
