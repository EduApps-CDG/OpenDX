// OpenDX DRI stub generator SHA-256: 8f265c438bc2ae43ff039ecc66ed1883afa46a8901626ab1e688108fb27aa67b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
