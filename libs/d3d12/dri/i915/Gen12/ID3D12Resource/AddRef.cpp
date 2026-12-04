// OpenDX DRI stub generator SHA-256: e7f553be985821cbc01e88c1848a10704e09b2f0d3beed93920304012d13f287
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
