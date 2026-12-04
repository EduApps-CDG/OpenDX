// OpenDX DRI stub generator SHA-256: 82ae4299f0591cb261c6a81a831b62f3ef020d938fe4baa2175ae8d25ac1f822
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
