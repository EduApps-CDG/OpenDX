// OpenDX DRI stub generator SHA-256: a7336ace52bcff1ed38a1b8a72ae976c554a32e2300260ceb0102688775bcb06
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::CheckFormatSupport to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::CheckFormatSupport(receiver, Format, pFormatSupport);
}

} // namespace odx::dri::d3d11::i915::Broadwell
