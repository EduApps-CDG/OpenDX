// OpenDX DRI stub generator SHA-256: d0450258078eedafa2d38f5d7de623f4bb0915299c7276d6c734993db9df190c
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::IDXGIFactory& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactoryStub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
