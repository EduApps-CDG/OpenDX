#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Device::GetDeviceRemovedReason on the retained native object. */
HRESULT Device::nativeGetDeviceRemovedReason() { return state->removed; }

}
