// OpenDX DRI stub generator SHA-256: 4682fb9841c214eccece72c19601fd5dd6f75d98d3c3f7688893af5aa6ba8334
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11View::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::QueryInterface(::ID3D11View& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
