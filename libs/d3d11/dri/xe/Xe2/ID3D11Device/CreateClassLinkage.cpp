// OpenDX DRI stub generator SHA-256: 2246ffe1826f5b5b17e105ae7c4e0c87714e4ad400c1f83719393965a821e9f1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::CreateClassLinkage to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::CreateClassLinkage(receiver, ppLinkage);
}

} // namespace odx::dri::d3d11::xe::Xe2
