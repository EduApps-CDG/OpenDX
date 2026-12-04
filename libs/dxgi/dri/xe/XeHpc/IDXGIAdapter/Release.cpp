// OpenDX DRI stub generator SHA-256: 38f39c631c524e2242e1eba4a7c930603cf1253cf71abd7d64d1bff439dd6be4
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
