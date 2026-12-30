// OpenDX DRI stub generator SHA-256: aabebcf60989a90470d47e0223e178b90cdf8ed5cf626d4380a24ce9c4e426fd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DTexture9::AddRef. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
