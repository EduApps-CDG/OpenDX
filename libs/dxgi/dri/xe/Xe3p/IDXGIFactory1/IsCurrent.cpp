// OpenDX DRI stub generator SHA-256: 286dedcc8f34f8d26cdd0b225271654f7cf2ab74ff7956fac930227d5c873bc2
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
