// OpenDX DRI stub generator SHA-256: f6173aa7b5d2ab26e38b0678acf4e755294084c81b68d13aaabd82d904e674ec
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Resource::Unmap to the previous GPU generation. */
void ID3D12ResourceStub::Unmap(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::XeHpc::ID3D12ResourceStub::Unmap(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpg
