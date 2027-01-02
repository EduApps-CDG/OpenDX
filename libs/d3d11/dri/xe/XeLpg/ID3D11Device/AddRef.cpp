// OpenDX DRI stub generator SHA-256: 6bcf57ea7be8f148f707ed1bfbeb7d8baf128c09207a297f04cab0e09e729983
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
