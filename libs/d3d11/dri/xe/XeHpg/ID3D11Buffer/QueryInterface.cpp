// OpenDX DRI stub generator SHA-256: 81713e721d95a1c24738b9548cf8eff9c47e9efbda6d37d843274278562ff738
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Buffer::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::QueryInterface(::ID3D11Buffer& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11BufferStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::XeHpg
