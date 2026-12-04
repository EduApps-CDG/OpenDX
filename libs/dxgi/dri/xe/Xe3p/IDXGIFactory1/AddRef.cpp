// OpenDX DRI stub generator SHA-256: 3d7162377411315a8a88421f199470849451a153da35969469058deec35d9875
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
