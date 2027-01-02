// OpenDX DRI stub generator SHA-256: 5c74b610ae27f760c4dff73b36520ea1832f73d4fd63fa349ee95dae69e38225
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
