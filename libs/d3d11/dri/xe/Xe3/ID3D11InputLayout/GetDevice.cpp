// OpenDX DRI stub generator SHA-256: 39da51a6e49169495697b795fc511297416b30f5a8d4e4872763cdd514f3fb94
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11InputLayout::GetDevice to the previous GPU generation. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11InputLayoutStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe3
