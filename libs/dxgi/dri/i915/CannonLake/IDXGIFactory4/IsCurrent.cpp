// OpenDX DRI stub generator SHA-256: 42f8f8e8b038dc2df8fe486cffc628e3eb607ec8707d8fc38ad039da1dbdd56e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
