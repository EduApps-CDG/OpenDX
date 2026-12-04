// OpenDX DRI stub generator SHA-256: 950d5f93d14e7e8eed9519fc6481d5bae3a5e23215d6d99c405b48377d19aad4
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
