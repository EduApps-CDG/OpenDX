// OpenDX DRI stub generator SHA-256: de589d55efded9670d350bef1ced36a01e46557362f0067cd123b5c48fa41b57
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Resource::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::QueryInterface(::ID3D11Resource& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11ResourceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe3
