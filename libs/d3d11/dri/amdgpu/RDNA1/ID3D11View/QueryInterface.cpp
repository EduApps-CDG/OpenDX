// OpenDX DRI stub generator SHA-256: de2b58574b71388ade137564afd704ca304f59143df791394e30693a7afb04d1
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11View::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::QueryInterface(::ID3D11View& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
