// OpenDX DRI stub generator SHA-256: 4de257b6c9271c4fe80d4ffe4abb299a7c6f915b7082b431ce01d6efe6075625
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory5::EnumAdapters1. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters1(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
