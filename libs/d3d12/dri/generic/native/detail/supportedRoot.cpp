#include "device.hpp"

namespace odx::dri::d3d12::native {

/** Validates the root layout lowered to Xe's bound constant, texture and sampler inputs. */
bool supportedRoot(const void* bytes, SIZE_T size) {
    vkd3d_shader_versioned_root_signature_desc desc{};
    const vkd3d_shader_code code{bytes, size};
    // Parse with the same standalone DXBC library used by root serialization.
    if (!bytes || !size || vkd3d_shader_parse_root_signature(&code, &desc, nullptr) < 0) return false;
    const std::unique_ptr<vkd3d_shader_versioned_root_signature_desc,
        decltype(&vkd3d_shader_free_root_signature)> retained(&desc, vkd3d_shader_free_root_signature);
    // Only the version implemented by the native graphics path is accepted.
    if (desc.version != VKD3D_SHADER_ROOT_SIGNATURE_VERSION_1_0) return false;
    const auto& root = desc.u.v_1_0;
    // The first parameter is a vertex cbuffer and the second is the pixel resource.
    if (root.parameter_count != 2 || root.static_sampler_count != 1 ||
        root.flags != VKD3D_SHADER_ROOT_SIGNATURE_FLAG_ALLOW_INPUT_ASSEMBLER_INPUT_LAYOUT) return false;
    const auto& vertex = root.parameters[0];
    const auto& pixel = root.parameters[1];
    // Validate actual root types before reading their union members.
    if (vertex.parameter_type != VKD3D_SHADER_ROOT_PARAMETER_TYPE_32BIT_CONSTANTS ||
        vertex.shader_visibility != VKD3D_SHADER_VISIBILITY_VERTEX ||
        vertex.u.constants.shader_register || vertex.u.constants.register_space || vertex.u.constants.value_count != 16 ||
        pixel.parameter_type != VKD3D_SHADER_ROOT_PARAMETER_TYPE_DESCRIPTOR_TABLE ||
        pixel.shader_visibility != VKD3D_SHADER_VISIBILITY_PIXEL ||
        pixel.u.descriptor_table.descriptor_range_count != 1) return false;
    const auto& range = pixel.u.descriptor_table.descriptor_ranges[0];
    const auto& sampler = root.static_samplers[0];
    return range.range_type == VKD3D_SHADER_DESCRIPTOR_TYPE_SRV && range.descriptor_count == 1 &&
           !range.base_shader_register && !range.register_space && !range.descriptor_table_offset &&
           sampler.filter == VKD3D_SHADER_FILTER_MIN_MAG_LINEAR_MIP_POINT &&
           sampler.address_u == VKD3D_SHADER_TEXTURE_ADDRESS_MODE_CLAMP &&
           sampler.address_v == VKD3D_SHADER_TEXTURE_ADDRESS_MODE_CLAMP &&
           sampler.address_w == VKD3D_SHADER_TEXTURE_ADDRESS_MODE_CLAMP &&
           sampler.shader_visibility == VKD3D_SHADER_VISIBILITY_PIXEL &&
           !sampler.shader_register && !sampler.register_space && !sampler.mip_lod_bias &&
           sampler.min_lod == 0 && sampler.max_lod >= 0;
}

} // namespace odx::dri::d3d12::native
