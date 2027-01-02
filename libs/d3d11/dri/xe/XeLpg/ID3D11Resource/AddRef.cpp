// OpenDX DRI stub generator SHA-256: 6dda89a406e20152d46eb1e5126c7e7bdc8abfb6c8360a52d735f5c9745aeaf1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
