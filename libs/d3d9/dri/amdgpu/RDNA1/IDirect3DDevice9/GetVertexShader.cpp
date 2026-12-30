// OpenDX DRI stub generator SHA-256: c9924dc188d0f48c8bb26c182f230566b3fb04beb506ab5f460617334ec2af03
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::GetVertexShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::GetVertexShader(receiver, shader);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
