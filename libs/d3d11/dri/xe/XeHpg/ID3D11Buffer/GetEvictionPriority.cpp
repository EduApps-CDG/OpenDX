// OpenDX DRI stub generator SHA-256: ef7c03c7453789219069f65996ef3f075e628c7663eef3c987c528dc3af648a8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Buffer::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11BufferStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
