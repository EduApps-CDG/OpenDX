// OpenDX DRI stub generator SHA-256: 4b24ca6cc99929ba3aab9ac1121b0bc7cf29c29ea128f7dc1171bcc4eda48016
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory4::AddRef. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
