// OpenDX DRI stub generator SHA-256: fdb17335446ecb82879605c570b9160be43101ae89abb7b67cfe362eecf0fecd
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
