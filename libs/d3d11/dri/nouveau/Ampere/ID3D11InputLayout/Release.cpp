// OpenDX DRI stub generator SHA-256: 27211ab8d4c84e9932a35c95a772d321cccf780219ec5184eefb5771024587ab
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
