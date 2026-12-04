// OpenDX DRI stub generator SHA-256: 5bfd733e6ef0fc3800df5da9c664be219893b98abddd57f5290a29ceb700d2d8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory5::QueryInterface. */
HRESULT WINAPI IDXGIFactory5Stub::QueryInterface(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
