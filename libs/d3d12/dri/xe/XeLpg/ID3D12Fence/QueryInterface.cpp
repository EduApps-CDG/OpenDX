// OpenDX DRI stub generator SHA-256: 160a35d4ca9b2aace5efdab78b5ea8ee055ebe0e9a12e89617269bf57ebeb069
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Fence::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12FenceStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12FenceStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpg
