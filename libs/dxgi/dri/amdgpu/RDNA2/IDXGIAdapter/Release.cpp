// OpenDX DRI stub generator SHA-256: bcd15a5c046085a285d7135eca84e1e3818adbd4b59b4558c42f48d8d213f2ec
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIAdapter::Release. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
