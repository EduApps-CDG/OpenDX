// OpenDX DRI stub generator SHA-256: c443e0f26435253efa4ecec23f08237a28543aaeb6d9952669f26dff91271c8f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::RSGetViewports to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::RSGetViewports(receiver, pNumViewports, pViewports);
}

} // namespace odx::dri::d3d11::i915::IceLake
