// OpenDX DRI stub generator SHA-256: 837bfd16619965edad8ac00f2f050154d00872536de82ebe74f5aaf05cedfd3d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory4::EnumAdapters1. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters1(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
