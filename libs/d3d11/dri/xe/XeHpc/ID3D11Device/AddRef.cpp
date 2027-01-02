// OpenDX DRI stub generator SHA-256: 3d3d9a3834c4de3d3ec7defe0ca18c2ae4c72ffe8c6008880acfffc363c693eb
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
