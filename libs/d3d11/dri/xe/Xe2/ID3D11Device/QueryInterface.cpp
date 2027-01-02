// OpenDX DRI stub generator SHA-256: d980a5fb8cdedae13e6c98ffc18f958c0c931e7d1d8793ad44fe7d37879bd42e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::QueryInterface(::ID3D11Device& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe2
