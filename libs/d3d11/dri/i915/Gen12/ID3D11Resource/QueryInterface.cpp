// OpenDX DRI stub generator SHA-256: 9ab7b1a77bfbd922efb3e34ed3816bb132e94c39f23775d2ae6f352e16fe3f81
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Resource::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::QueryInterface(::ID3D11Resource& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11ResourceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Gen12
