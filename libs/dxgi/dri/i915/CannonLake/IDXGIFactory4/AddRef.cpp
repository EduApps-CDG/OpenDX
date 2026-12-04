// OpenDX DRI stub generator SHA-256: 283c8946f8ce5d120061c917507834520fd2df8c79326d2b987ab5b7fa6426bb
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
