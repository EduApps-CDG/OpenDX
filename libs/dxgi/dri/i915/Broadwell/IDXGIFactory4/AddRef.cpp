// OpenDX DRI stub generator SHA-256: f4aee4ffc93d2f6a44ddbf63de767ef108b37921f25776ef8c4fe4b862b758ae
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
