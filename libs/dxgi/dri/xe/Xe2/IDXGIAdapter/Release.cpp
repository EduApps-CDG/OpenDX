// OpenDX DRI stub generator SHA-256: c8dd3321a9eaeeef06419614a59e4b2417127c3d999b1867e88ccae751cf0028
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
