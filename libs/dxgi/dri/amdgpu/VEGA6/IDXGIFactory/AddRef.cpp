// OpenDX DRI stub generator SHA-256: 485fced74f2378bc318b4812fd7bee8722055edbc81cc6ce24604d1586dc4d5a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory::AddRef. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
