// OpenDX DRI stub generator SHA-256: 5b7715b293dd664c4710e0b760da2cb6805529f7714754bf59f68f7917c62e05
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11View::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::QueryInterface(::ID3D11View& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11ViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
