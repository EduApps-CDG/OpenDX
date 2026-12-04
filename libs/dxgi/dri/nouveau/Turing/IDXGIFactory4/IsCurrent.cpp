// OpenDX DRI stub generator SHA-256: 9887ed0dba2e9c3a4d57f91635a448bab3444d7a16618c340dbbcbb6786ea788
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory4::IsCurrent. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
