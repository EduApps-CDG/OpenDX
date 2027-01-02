// OpenDX DRI stub generator SHA-256: e5c6d46fb625590b1d478aee494caef87cb8e3ef012c499ad6aed19c9675ff75
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11InputLayout::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11InputLayoutStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Skylake
