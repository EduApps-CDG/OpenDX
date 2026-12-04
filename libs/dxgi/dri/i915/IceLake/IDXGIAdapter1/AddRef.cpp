// OpenDX DRI stub generator SHA-256: 7fc3407217e9f8808fbe2eb1b104917403e1f02faed528fbf693a4377574ae88
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
