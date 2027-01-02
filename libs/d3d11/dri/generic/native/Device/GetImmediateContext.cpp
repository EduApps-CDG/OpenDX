#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes the existing Device::GetImmediateContext implementation after DRI dispatch. */
void Device::nativeGetImmediateContext(ID3D11DeviceContext** out) {
    if (!out) return;
    *out=nullptr;
    // The device keeps a weak pointer to avoid a device/context reference cycle.
    try { if (context) context->AddRef(); else context=new Context(this); *out=context; }
    catch (const std::bad_alloc&) { state->removed=E_OUTOFMEMORY; }
}

}
