// OpenDX DRI stub generator SHA-256: 15482e91d7bb1da2734cb4b65a58f5bc685a0d609e08d9b33904b3410b04859d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
