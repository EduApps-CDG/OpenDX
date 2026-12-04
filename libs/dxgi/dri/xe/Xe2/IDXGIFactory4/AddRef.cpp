// OpenDX DRI stub generator SHA-256: d0168723171377aac66c1f41159ffba5292fc7440efae3b45966f8f215a4ab5c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
