// OpenDX DRI stub generator SHA-256: 86aca940ebf4da52aba58ef1347288acf0a989027425f070decd52763bdad474
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
