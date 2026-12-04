// OpenDX DRI stub generator SHA-256: 047307fe6c2706cf9389ff89ebc1eaa66fc12934a140b57c4605c3fbece31620
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory::EnumAdapters. */
HRESULT WINAPI IDXGIFactoryStub::EnumAdapters(::IDXGIFactory& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
