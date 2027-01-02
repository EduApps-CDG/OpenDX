// OpenDX DRI stub generator SHA-256: 825d979df09f283699bb3226e6440b8a857f3d416244a92fdacceb85a7cd13a0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11InputLayout::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11InputLayoutStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
