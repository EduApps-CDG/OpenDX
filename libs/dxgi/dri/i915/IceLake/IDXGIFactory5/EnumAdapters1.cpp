// OpenDX DRI stub generator SHA-256: 3057207259568b16cd069db30588b4ccb8c3d5db5bdaeee7f1e706b20a47caab
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory5::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters1(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory5Stub::EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake
