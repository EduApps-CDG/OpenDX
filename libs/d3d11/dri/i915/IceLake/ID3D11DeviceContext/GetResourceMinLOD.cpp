// OpenDX DRI stub generator SHA-256: cbedfd14b0ebfba8571b78c6b4ee42d8aba4304f97f4f291c2996d90b2aca53d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::GetResourceMinLOD to the previous GPU generation. */
FLOAT WINAPI ID3D11DeviceContextStub::GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::GetResourceMinLOD(receiver, pResource);
}

} // namespace odx::dri::d3d11::i915::IceLake
