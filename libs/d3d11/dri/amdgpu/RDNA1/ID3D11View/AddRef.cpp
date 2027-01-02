// OpenDX DRI stub generator SHA-256: dd2ee59497668ec065be45360369dffb0030501881a023418f8f42aa329c91a3
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
