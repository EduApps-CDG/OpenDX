// OpenDX DRI stub generator SHA-256: ad6548899bbcff99514a4797ed53ca007e1facccb3ea7aabc455edb0ba468723
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
