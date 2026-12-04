// OpenDX DRI stub generator SHA-256: 169abf47ec998b3a60fe7ae854b89bf4afff9c9e78244d5921fa40a8080a7db3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory5::Release. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
