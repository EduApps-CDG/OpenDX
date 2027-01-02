// OpenDX DRI stub generator SHA-256: cb1f84b3f36ae0eb9d47a62db2d2eae8d52bd80b060be0b415220be0d7bd122a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
