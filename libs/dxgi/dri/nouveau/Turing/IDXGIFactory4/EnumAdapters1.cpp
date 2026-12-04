// OpenDX DRI stub generator SHA-256: bb9255a490f71fd1af080b36f6e7794228b8bbf28b98e3a8bca11403d5478a26
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory4::EnumAdapters1. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters1(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Turing
