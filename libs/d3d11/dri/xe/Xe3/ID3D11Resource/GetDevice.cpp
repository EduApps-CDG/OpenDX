// OpenDX DRI stub generator SHA-256: a490608b15450f82c551af7676c71cf14d228bad659f9933b4a04aff1b245a29
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Resource::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11ResourceStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe3
