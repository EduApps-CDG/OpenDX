// OpenDX DRI stub generator SHA-256: 6c722fc24e5ca602c9a9c7431494ce00d677a066b4b85537418bfaed56641bc9
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
