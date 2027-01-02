// OpenDX DRI stub generator SHA-256: 035d6d7f3ad932a8c6a84e5ada1d6935d0a3c679934b2b65016fea7b95cdd550
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Buffer::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::QueryInterface(::ID3D11Buffer& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11BufferStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Broadwell
