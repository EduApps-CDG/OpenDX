// OpenDX DRI stub generator SHA-256: 9b059b94f4948f0cfa35372e07f14b73a9fded80921f23d35860b68031a60035
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
