// OpenDX DRI stub generator SHA-256: c0c8e0e5a13cc783a9d496c43a5129a3708adcf6565b7aeb59e7cd0be6be2e4a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
