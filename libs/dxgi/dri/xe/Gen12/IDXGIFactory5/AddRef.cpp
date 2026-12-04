// OpenDX DRI stub generator SHA-256: c0e4a5c58d855a7451213580de9bf99ad1a115191f1738759b9dc9c72557be87
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory5::AddRef. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
