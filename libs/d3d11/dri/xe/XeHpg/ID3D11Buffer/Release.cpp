// OpenDX DRI stub generator SHA-256: bb331df42e85009f07283be54b23db69160d5cc387d2fd1883a4ff5ffb629a5a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
