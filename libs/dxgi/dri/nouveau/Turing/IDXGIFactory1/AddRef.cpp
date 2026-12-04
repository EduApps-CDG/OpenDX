// OpenDX DRI stub generator SHA-256: 3be8e824cee4b08f1271f990d18d362954103feccb19aecbb05c5ed62fdec45d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory1::AddRef. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
