// OpenDX DRI stub generator SHA-256: f07fb9fe2304b9cb5429bffff83117c8f2dd275af1a1cc2bf7996e7844f59bbb
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory5::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::MakeWindowAssociation(::IDXGIFactory5& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory5Stub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
