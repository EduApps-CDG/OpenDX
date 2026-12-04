// OpenDX DRI stub generator SHA-256: f44c97633bb5cf0ecb7179f81d2e34106b99385ff524885a8fa9a2ecf55fb87e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
