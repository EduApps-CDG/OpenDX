// OpenDX DRI stub generator SHA-256: c6d721f551f105972f580b72b481ade018f0854784cd86dfffeb247d487f3566
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11InputLayout::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11InputLayoutStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Haswell
