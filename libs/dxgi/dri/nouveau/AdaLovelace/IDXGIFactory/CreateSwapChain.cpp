// OpenDX DRI stub generator SHA-256: 79c81d74b03512508e428af0d095a9b19a69191d89610a8caef193daeb201b82
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactoryStub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
