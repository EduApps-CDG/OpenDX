// OpenDX DRI stub generator SHA-256: b89e83d0aeb9d0b2d684704015a1bab401149f1b3a400dc3755e2c6f9645c791
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory4::EnumAdapters. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Turing
