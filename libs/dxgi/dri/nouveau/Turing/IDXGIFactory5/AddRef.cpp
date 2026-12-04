// OpenDX DRI stub generator SHA-256: b032c5121c98bdb4a7cff1533212130350da1b9e45ae488634293709029a1a28
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory5::AddRef. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
