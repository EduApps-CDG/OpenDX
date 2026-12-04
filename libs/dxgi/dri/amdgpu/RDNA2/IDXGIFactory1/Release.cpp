// OpenDX DRI stub generator SHA-256: 6f97e73e05bcf5afabc073f644f2ad0c6381a787a3b50ba00a8984918755aac0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory1::Release. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
