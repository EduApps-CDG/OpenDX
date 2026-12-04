// OpenDX DRI stub generator SHA-256: 34150f0485ea3aa755e25342d0d1cf86fe4fe656f481ee42ae43eed7f85d22dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory4::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory4Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Broadwell
