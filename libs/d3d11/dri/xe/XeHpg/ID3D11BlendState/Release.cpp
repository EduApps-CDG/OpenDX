// OpenDX DRI stub generator SHA-256: 507771940da02a849e00126d12bd84caaeaf239d089ebb4fd520f0044edfa4b3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
