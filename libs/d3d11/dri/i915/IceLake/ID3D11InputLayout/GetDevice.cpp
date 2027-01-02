// OpenDX DRI stub generator SHA-256: 8b4bdd1af49eb4c8a35ec74d72408819dba8f2bc80f6d2ab11fc2a48ad8dbb52
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11InputLayout::GetDevice to the previous GPU generation. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11InputLayoutStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::IceLake
