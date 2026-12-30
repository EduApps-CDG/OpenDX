// OpenDX DRI stub generator SHA-256: fef1b1daa0de8e2625eb10cdbae61d97dc8f4219c2034bc331d40a00717a11ba
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, float * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::GetPixelShaderConstantF(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::xe::Xe2
