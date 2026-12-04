// OpenDX DRI stub generator SHA-256: 1bc17c916b8207b4a0489fa10abeb2ccaec0d836e3889660f98b84b95567e4a5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory4::IsCurrent. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
