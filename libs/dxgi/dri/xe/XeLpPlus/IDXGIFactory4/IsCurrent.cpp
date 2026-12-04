// OpenDX DRI stub generator SHA-256: 398d4aed1fd1b3bf8675d8f43f6d94b4bb400a31a4c30762b16f94edf4ff0f3e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
