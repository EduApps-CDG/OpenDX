// OpenDX DRI stub generator SHA-256: 66ca2d98eb058221089addbcdf6e9b15587a7b7371538f48e686cf938656a84f
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Fence::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12FenceStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12FenceStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
