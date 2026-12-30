// OpenDX DRI stub generator SHA-256: d216639cf7cb4c0364b7b7a52c2641857ad286bfa7ce5cd67640f7a6906b36b4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory::Release. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
