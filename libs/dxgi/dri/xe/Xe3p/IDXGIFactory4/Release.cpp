// OpenDX DRI stub generator SHA-256: 29198679d050931c280b1f85e4fa899734b586063533b3d1cc87da423d8d399e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
