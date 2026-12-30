// OpenDX DRI stub generator SHA-256: f35795947abdba7c49b77a5f040f8e8009f3e1fbafc0027816ee412e9f45b046
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
