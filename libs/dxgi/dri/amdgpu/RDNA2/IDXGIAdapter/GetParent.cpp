// OpenDX DRI stub generator SHA-256: b3d7232b874b3364a045ccf4eb50bdaa5effb88e797b341e2d3925ec821a7401
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIAdapter::GetParent. */
HRESULT WINAPI IDXGIAdapterStub::GetParent(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
