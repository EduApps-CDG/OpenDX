// OpenDX DRI stub generator SHA-256: 326701d0eb1d9f21c7900d85f2e0b18e621be645f85f5ab74ddf5ab1d34c6160
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
