// OpenDX DRI stub generator SHA-256: c753197ebb48162929b1e31c898c026b40c78ca725ec242fb20118fa5f5ff7e9
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::IDXGIFactory& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactoryStub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
