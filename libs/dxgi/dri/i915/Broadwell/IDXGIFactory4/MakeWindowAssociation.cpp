// OpenDX DRI stub generator SHA-256: 25d9d94e36da98057936ad7aae7ad5fd3d8cf74e38881f6e36cdc7f11dff81ac
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory4::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::MakeWindowAssociation(::IDXGIFactory4& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory4Stub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
