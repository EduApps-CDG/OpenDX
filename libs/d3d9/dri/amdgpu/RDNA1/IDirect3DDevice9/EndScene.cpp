// OpenDX DRI stub generator SHA-256: f8bb8098dea29e59528411ec04a93a785a683407ecb6714269f8a43991fe0b01
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
