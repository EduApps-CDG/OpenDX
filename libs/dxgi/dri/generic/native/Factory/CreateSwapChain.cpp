#include "../detail/adapter.hpp"

#ifdef OPENDX_NATIVE_DRI
namespace odx::dri::dxgi::native {

/** Reports that the legacy swap-chain factory entry point is unsupported. */
HRESULT WINAPI Factory::CreateSwapChain(IUnknown* device, DXGI_SWAP_CHAIN_DESC* desc,
                                          IDXGISwapChain** output) {
        return driOperations->CreateSwapChain(*this, device, desc, output);
    }

} // namespace odx::dri::dxgi::native
#endif
