// OpenDX DRI stub generator SHA-256: 9ea8b9686d1b3178aa47854cb27fbcd7ba90aec574cae615a5d51b0e64c63963
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Resource::Unmap to the previous GPU generation. */
void ID3D12ResourceStub::Unmap(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::XeLpPlus::ID3D12ResourceStub::Unmap(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpg
