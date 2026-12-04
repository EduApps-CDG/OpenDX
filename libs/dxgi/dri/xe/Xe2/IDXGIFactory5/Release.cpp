// OpenDX DRI stub generator SHA-256: f5944b4572cbf8cae6a1a18997be98f1525a1923551709b10a549529bb7ba0b6
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
