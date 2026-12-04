// OpenDX DRI stub generator SHA-256: 1d1a25556cbe0eb0be7d54e8bf7f975c513b09ba22ca07d27d0aa9bf4ea01716
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
