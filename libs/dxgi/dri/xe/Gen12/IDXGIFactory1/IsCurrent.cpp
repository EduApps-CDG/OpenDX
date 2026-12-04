// OpenDX DRI stub generator SHA-256: 1747d0db1d57b9a65550661b1180eb202c52cd3ab6d73eda27ad998f45e2eea5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory1::IsCurrent. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
