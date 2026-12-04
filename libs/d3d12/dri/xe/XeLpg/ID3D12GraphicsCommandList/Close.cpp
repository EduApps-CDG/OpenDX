// OpenDX DRI stub generator SHA-256: fcdde353a00e76a6ef82a7c0fe425b5f13910ad95a9050e6927dc1aa31be8a39
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
