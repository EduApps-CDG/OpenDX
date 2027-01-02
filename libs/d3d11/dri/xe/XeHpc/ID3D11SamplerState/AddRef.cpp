// OpenDX DRI stub generator SHA-256: 2b8013f336a8d318b27a25cd40047a95f4f7f81dd7cb7e334fed9620c309688f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
