// OpenDX DRI stub generator SHA-256: 0a25dc834b0c0ef810a23625623eded6d7af3ee27d858d95815e2c9c156d9c29
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
