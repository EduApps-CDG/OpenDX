// OpenDX DRI stub generator SHA-256: 47e2f369fe229bb9044d215687eceeb443b4f89ff3f982858c06942f42fdfe5f
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
