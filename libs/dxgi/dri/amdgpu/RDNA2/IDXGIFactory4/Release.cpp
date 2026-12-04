// OpenDX DRI stub generator SHA-256: 1dd381a229230b3ca9253eba7fa6d2d0a903ba14494c602d65004e4c32d8d975
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory4::Release. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
