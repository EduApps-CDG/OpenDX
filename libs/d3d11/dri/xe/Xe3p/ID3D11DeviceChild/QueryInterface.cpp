// OpenDX DRI stub generator SHA-256: 33bee65d351c1dbbe1a35431f571095fe878059731f6aef4a1e6bfa6ba27b6e2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceChild::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::QueryInterface(::ID3D11DeviceChild& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceChildStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe3p
