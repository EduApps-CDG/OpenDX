// OpenDX DRI stub generator SHA-256: 9fec41331745d3dfe9717f3d2b09f4b6f83bb8ab0f1d78361646bc157ca8b78d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11InputLayout::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11InputLayoutStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::IceLake
