// OpenDX DRI stub generator SHA-256: aeece7b86d23823f6ca584ca66d0f1c2c62b79426e9217a4099c6c8ce64e7147
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
