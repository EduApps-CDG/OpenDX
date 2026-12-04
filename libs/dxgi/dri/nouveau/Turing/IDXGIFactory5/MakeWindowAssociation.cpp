// OpenDX DRI stub generator SHA-256: dd173a57026198069580cb02cd53f10e270cc7e9254fe123aba77132b4d9dc1f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory5::MakeWindowAssociation. */
HRESULT WINAPI IDXGIFactory5Stub::MakeWindowAssociation(::IDXGIFactory5& receiver, GtkWidget * stubArg0, unsigned int stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Turing
