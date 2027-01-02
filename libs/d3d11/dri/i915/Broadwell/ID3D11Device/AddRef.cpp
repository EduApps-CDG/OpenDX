// OpenDX DRI stub generator SHA-256: 051a410a1ab6245ca65cf34a21e98d892680c0dfe3b8a685294185121e341e73
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
