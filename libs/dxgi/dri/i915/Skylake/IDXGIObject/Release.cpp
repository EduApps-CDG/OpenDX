// OpenDX DRI stub generator SHA-256: 0051e99d0b169495bfb7d7906bbd3efcd0e3d0bed9e0a0bf5c92137bd1276661
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
