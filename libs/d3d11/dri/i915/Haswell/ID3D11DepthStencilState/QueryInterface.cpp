// OpenDX DRI stub generator SHA-256: 211538e41ea2ccbd71fd90c58ad1567431f243ad6b1e27ca71059758723dcc36
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DepthStencilState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::QueryInterface(::ID3D11DepthStencilState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DepthStencilStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Haswell
