// OpenDX DRI stub generator SHA-256: 5aa370af4ed37a44a09fced8bcc39eaf3adb96f738e0bd394ec2b85b336668a3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetParent(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapterStub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
