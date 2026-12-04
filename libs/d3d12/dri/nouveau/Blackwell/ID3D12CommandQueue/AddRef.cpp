// OpenDX DRI stub generator SHA-256: 3f61b671c303008710bc9cdad90ab19c539db1497800086ed1fa13469a848e09
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
