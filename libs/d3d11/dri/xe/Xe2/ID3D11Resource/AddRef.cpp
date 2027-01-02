// OpenDX DRI stub generator SHA-256: 3d3e4dd92ba7cbc61acbddc8c98dbe9ea263e89f2e110045a42ee6f455280289
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
