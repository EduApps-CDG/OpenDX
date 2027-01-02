// OpenDX DRI stub generator SHA-256: ead6389d8f92fa8fa21a8479cc3b9820be507bd4c5be10a33c5a47c7b06a5e18
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Buffer::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::QueryInterface(::ID3D11Buffer& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11BufferStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
