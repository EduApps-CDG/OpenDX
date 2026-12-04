#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Checks that a resource was created on this device. */
Resource* Device::get(ID3D12Resource* object) const {
        auto* resource = dynamic_cast<Resource*>(object);
        return resource && resource->owner == owner ? resource : nullptr;
    }

} // namespace odx::dri::d3d12::native
