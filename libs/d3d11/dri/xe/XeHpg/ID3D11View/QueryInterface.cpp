// OpenDX DRI stub generator SHA-256: 34e699a925127d5bfbfbf86f6eb545d9a9e1d052ba6bed8fdea3a29cb2c82de2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11View::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::QueryInterface(::ID3D11View& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::XeHpg
