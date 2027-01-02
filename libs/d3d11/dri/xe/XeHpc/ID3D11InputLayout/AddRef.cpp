// OpenDX DRI stub generator SHA-256: f7beea53f425720cdfe94bf856bfd9c4e8dea365d10090564bacfb203fc7c538
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
