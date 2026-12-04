// OpenDX DRI stub generator SHA-256: b15ee2ad1a3484931f55ca6bc263d901b74b791f614383f550b612957f3843b1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::EnumAdapters(::IDXGIFactory& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactoryStub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
