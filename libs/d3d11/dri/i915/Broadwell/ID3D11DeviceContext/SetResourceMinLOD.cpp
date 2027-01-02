// OpenDX DRI stub generator SHA-256: 623a9eb1ffbc0e2ee7e36b530354ab3115cbeaa2f41d3b36db4273846fff51e8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::SetResourceMinLOD to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::SetResourceMinLOD(receiver, pResource, MinLOD);
}

} // namespace odx::dri::d3d11::i915::Broadwell
