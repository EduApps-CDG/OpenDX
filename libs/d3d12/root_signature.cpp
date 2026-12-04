#include "../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "dri/dispatch.hpp"
#endif
#include <d3d12.h>
#include <d3dcompiler.h>
#include <vkd3d_shader.h>

#include <cstring>
#include <memory>
#include <new>
#include <vector>

namespace {

/** Copies a version 1.0 parameter and retains the backing descriptor-ranges until serialization. */
HRESULT copyParameter(const D3D12_ROOT_PARAMETER& source, vkd3d_shader_root_parameter& target,
                      std::vector<vkd3d_shader_descriptor_range>& ranges, UINT& budget) {
    // Shader visibility values used by version 1.0 end with the pixel stage.
    if (unsigned(source.ShaderVisibility) > D3D12_SHADER_VISIBILITY_PIXEL) return E_INVALIDARG;
    target.parameter_type = static_cast<vkd3d_shader_root_parameter_type>(source.ParameterType);
    target.shader_visibility = static_cast<vkd3d_shader_visibility>(source.ShaderVisibility);
    UINT cost = 2;
    switch (source.ParameterType) {
        case D3D12_ROOT_PARAMETER_TYPE_DESCRIPTOR_TABLE: {
            const auto& table = source.DescriptorTable;
            // A descriptor table requires at least one declared range.
            if (!table.NumDescriptorRanges || !table.pDescriptorRanges) return E_INVALIDARG;
            ranges.reserve(table.NumDescriptorRanges);
            // Preserve order, type, register space and any append offsets.
            for (UINT i = 0; i < table.NumDescriptorRanges; ++i) {
                const auto& range = table.pDescriptorRanges[i];
                // The standalone root signature serializer expects a known descriptor type.
                if (unsigned(range.RangeType) > D3D12_DESCRIPTOR_RANGE_TYPE_SAMPLER ||
                    !range.NumDescriptors) return E_INVALIDARG;
                ranges.push_back({static_cast<vkd3d_shader_descriptor_type>(range.RangeType),
                    range.NumDescriptors, range.BaseShaderRegister, range.RegisterSpace,
                    range.OffsetInDescriptorsFromTableStart});
            }
            target.u.descriptor_table = {table.NumDescriptorRanges, ranges.data()};
            cost = 1;
            break;
        }
        case D3D12_ROOT_PARAMETER_TYPE_32BIT_CONSTANTS: {
            const auto& constants = source.Constants;
            cost = constants.Num32BitValues;
            target.u.constants = {constants.ShaderRegister, constants.RegisterSpace, cost};
            break;
        }
        case D3D12_ROOT_PARAMETER_TYPE_CBV:
        case D3D12_ROOT_PARAMETER_TYPE_SRV:
        case D3D12_ROOT_PARAMETER_TYPE_UAV:
            target.u.descriptor = {source.Descriptor.ShaderRegister, source.Descriptor.RegisterSpace};
            break;
        default:
            return E_INVALIDARG;
    }
    // Root signatures use at most 64 DWORDs.
    if (!cost || cost > budget) return E_INVALIDARG;
    budget -= cost;
    return S_OK;
}

/** Copies a static sampler from the public layout into the serializer's format. */
vkd3d_shader_static_sampler_desc copySampler(const D3D12_STATIC_SAMPLER_DESC& sampler) {
    return {static_cast<vkd3d_shader_filter>(sampler.Filter),
        static_cast<vkd3d_shader_texture_address_mode>(sampler.AddressU),
        static_cast<vkd3d_shader_texture_address_mode>(sampler.AddressV),
        static_cast<vkd3d_shader_texture_address_mode>(sampler.AddressW),
        sampler.MipLODBias, sampler.MaxAnisotropy,
        static_cast<vkd3d_shader_comparison_func>(sampler.ComparisonFunc),
        static_cast<vkd3d_shader_static_border_colour>(sampler.BorderColor),
        sampler.MinLOD, sampler.MaxLOD, sampler.ShaderRegister, sampler.RegisterSpace,
        static_cast<vkd3d_shader_visibility>(sampler.ShaderVisibility)};
}

/** Makes an owned blob and copies the serialized or diagnostic bytes into it. */
HRESULT makeBlob(const void* bytes, size_t size, ID3DBlob** output) {
    const auto result = D3DCreateBlob(size, output);
    // The output pointer is valid only after successful allocation.
    if (SUCCEEDED(result) && size) std::memcpy((*output)->GetBufferPointer(), bytes, size);
    return result;
}

} // namespace

/** Builds the DXBC root signature container accepted by Direct3D 12. */
#include "dri/generic/native/D3D12SerializeRootSignature.inc"

extern "C" HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC* description,
                                                      D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob** output,
                                                      ID3DBlob** diagnostics) {
    return ODX_DRI_EXPORT(d3d12, D3D12SerializeRootSignature, description, version, output, diagnostics);
}
