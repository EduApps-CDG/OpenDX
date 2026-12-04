// OpenDX DRI stub generator SHA-256: 24663ca5713b1279ab79955e1884453198c744cc447cd0c7fdb36f6960853fe8
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
