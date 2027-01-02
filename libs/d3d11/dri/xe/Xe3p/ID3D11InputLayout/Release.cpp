// OpenDX DRI stub generator SHA-256: 6cde944ef2c96983a57711aeac33dbdd204f7895e6828d70dee34b6671d642c3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
