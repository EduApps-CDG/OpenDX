// OpenDX DRI stub generator SHA-256: 67c3e0f7cce9861a55fd5cc43d5ffe45d787febf33d5924d5d4e9e06c623f337
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::CreateClassLinkage to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::CreateClassLinkage(receiver, ppLinkage);
}

} // namespace odx::dri::d3d11::xe::XeLpg
