#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

#ifdef OPENDX_NATIVE_DRI
void D3D9DeviceBackend::setDriGeneration(IDirect3DDevice9& device, odx::dri::Generation generation) {
    // The legacy backends can provide a device without the shared native backend.
    if (!device.backend) return;
    device.backend->driGeneration = generation;
    device.backend->driDevice = &odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get(generation);
}
#endif
