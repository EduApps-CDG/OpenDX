// OpenDX DRI stub generator SHA-256: 1945888cd0a4cad36aa5d610c377673c003b8184764f0e62dcb469785e35e2c6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
