// OpenDX DRI stub generator SHA-256: 7c57044e72c20b3b3e0bfee34981cdcd1f15acaa31749534018b1fa4aa91a08f
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
