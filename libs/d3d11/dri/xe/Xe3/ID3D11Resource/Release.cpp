// OpenDX DRI stub generator SHA-256: c06f8302e6e6e397bdda90cd9f30595093c8ed482e530224ea13b1b9ebbf341a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
