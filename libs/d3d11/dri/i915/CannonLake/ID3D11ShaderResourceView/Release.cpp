// OpenDX DRI stub generator SHA-256: 9fd27485a0dc89f434c171422a21649ab0e15a9ccb706e397a41e7be4ec5f2c9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
