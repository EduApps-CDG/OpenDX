// OpenDX DRI stub generator SHA-256: b2c8f15d292d46cc7cd9f0f79a6921d6f7baaa6ac05979b36df5433c419a35f0
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
