// OpenDX DRI stub generator SHA-256: 693e77bdae06059d65329e956e0275c0594e4f18cbeea91de89d7c1dbff614c1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory4::AddRef. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
