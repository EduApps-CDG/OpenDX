// OpenDX DRI stub generator SHA-256: 6bad15f7c7e6d9cba9f7d2fc41655d8ab07e7b4c469c2229c74eea97d7ef8c1a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIAdapter::Release. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
