// OpenDX DRI stub generator SHA-256: 743fd69d319d8ebac1449c4e5f4214d80b253461729e549770cb91a10e586b79
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::Dispatch to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::Dispatch(receiver, ThreadGroupCountX, ThreadGroupCountY, ThreadGroupCountZ);
}

} // namespace odx::dri::d3d11::i915::Haswell
