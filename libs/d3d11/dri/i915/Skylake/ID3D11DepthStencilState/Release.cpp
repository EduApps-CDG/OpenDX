// OpenDX DRI stub generator SHA-256: 17cf2ad4977a632f50e9150445a976fd0aa4925c4346d1eb35220f47ddb822ea
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
