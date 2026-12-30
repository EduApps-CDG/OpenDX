// OpenDX DRI stub generator SHA-256: 44ad29f30092209f680ded42f51e381549f86bccf1c14e4c153a8f3bed431e40
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DTexture9::Release. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
