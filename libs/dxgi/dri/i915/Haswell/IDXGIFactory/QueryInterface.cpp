// OpenDX DRI stub generator SHA-256: d5413dfe1aebe705c6fdb5698d43293a7aff51551ae6eb3f48f56aafe20e025b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::QueryInterface(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactoryStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Haswell
