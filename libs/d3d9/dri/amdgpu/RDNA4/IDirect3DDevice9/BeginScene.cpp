// OpenDX DRI stub generator SHA-256: eeaec3fdcf27fbe693d4629dfc52bc9087f953c94850ebe3accb13f8e270de98
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
