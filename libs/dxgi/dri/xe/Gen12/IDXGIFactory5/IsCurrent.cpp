// OpenDX DRI stub generator SHA-256: f2fe3fd369027358562b3162eb353648c2c6d6573f187edd12b670254769225c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory5::IsCurrent. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
