// OpenDX DRI stub generator SHA-256: 60327de2b5c317f1dee30c301e1e0a679626c15d752dbf00e5febe90ac3fd05d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
