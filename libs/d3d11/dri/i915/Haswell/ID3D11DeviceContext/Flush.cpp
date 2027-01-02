// OpenDX DRI stub generator SHA-256: fea451c35913d33e4ba01c552d9b3e3acbca5366294c7097a9e3f828d1ff0e09
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
