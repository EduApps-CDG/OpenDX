// OpenDX DRI stub generator SHA-256: 14d6efbe834750639ebfae0da15befd3ff5e7a9ac17f5a5595a12b768e450d7c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateDataInterface(::IDXGIFactory& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactoryStub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Haswell
