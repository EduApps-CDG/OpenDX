// OpenDX DRI stub generator SHA-256: 282e0cdfd6ff8111b24df7e85e32af49818757a1f4fbb38d9c8cf8082dcde3f2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::GetExceptionMode to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::GetExceptionMode(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
