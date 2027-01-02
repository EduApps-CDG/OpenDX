// OpenDX DRI stub generator SHA-256: 4e7fec00a5dd751793a0ec50f14636206beac9d1fea195e76313813bdeacafe7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
