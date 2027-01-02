// OpenDX DRI stub generator SHA-256: 9746b2be2c7fe3d385a2d028eb465dee13eb709969ae2e73b21dd137dfa4fd51
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::QueryInterface(::ID3D11DeviceContext& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
