// OpenDX DRI stub generator SHA-256: acef258bab25f60037bc38e3394e3d5b413bb91d22063ac8824a4d2e5c3f5207
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
