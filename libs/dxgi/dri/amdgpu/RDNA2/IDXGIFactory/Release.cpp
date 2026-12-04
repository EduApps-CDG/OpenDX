// OpenDX DRI stub generator SHA-256: a3387f7f92b30cc43b2f251ebbd7f5a8fb380b410f903ab8fdb920ef5fb50077
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory::Release. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
