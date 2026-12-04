// OpenDX DRI stub generator SHA-256: fd434df352b0ffcba0d0798356f381b9c4b7789b767aa3e576390c89ff117cef
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
