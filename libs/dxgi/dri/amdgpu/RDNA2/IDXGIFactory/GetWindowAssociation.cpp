// OpenDX DRI stub generator SHA-256: 3698c1bb5a6c87070fc88d979a58e524a0c95b2e19e8f8ba46bc29446e7b8199
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::IDXGIFactory& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
