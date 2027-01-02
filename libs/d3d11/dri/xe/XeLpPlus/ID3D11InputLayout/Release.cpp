// OpenDX DRI stub generator SHA-256: d4a496a78984772d9485596b88b8640441dc1ddc1d876f66311a4dad413a404c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
