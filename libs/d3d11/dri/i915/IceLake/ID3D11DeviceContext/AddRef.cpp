// OpenDX DRI stub generator SHA-256: d7137b9f5cfddb26fd11badb890a05593ca21fbf0f1ae89db912c9365af36ce6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
