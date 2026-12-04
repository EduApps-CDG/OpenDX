// OpenDX DRI stub generator SHA-256: 1a08128faac0bc7264216f982d93b5d3dabdfe11352623d3c850da03774a3ca7
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DTexture9Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
