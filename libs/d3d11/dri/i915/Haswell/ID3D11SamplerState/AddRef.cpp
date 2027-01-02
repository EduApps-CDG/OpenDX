// OpenDX DRI stub generator SHA-256: f4b11883790fe7ad334917e2fe971b33acc885a34fbb4e799fd7e23578d82518
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
