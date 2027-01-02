// OpenDX DRI stub generator SHA-256: 5e72b7fa311d34ecfcc330c8dec62101f15badde2927a6d668a0fafe03053f63
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
