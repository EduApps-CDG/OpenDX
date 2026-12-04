// OpenDX DRI stub generator SHA-256: 473725fa2b8104832c5a3e8929c52173740db354aff7773f9374473a450a812d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory::AddRef. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
