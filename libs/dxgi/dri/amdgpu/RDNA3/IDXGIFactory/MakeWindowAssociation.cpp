// OpenDX DRI stub generator SHA-256: c81687705d54decc4650a0420ecfdae56a75ae11b8c6aecac64825f10d9b5fc3
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::MakeWindowAssociation(::IDXGIFactory& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactoryStub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
