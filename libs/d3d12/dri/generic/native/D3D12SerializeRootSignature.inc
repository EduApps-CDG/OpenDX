// Native operations shared with root_signature.cpp.

/** Implements D3D12SerializeRootSignature for the native API and Wine bridge. */
static HRESULT nativeD3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC* description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob** output, ID3DBlob** diagnostics) {
    // A failed call leaves both output slots empty.
    if (output) *output = nullptr;
    // Diagnostic data is optional.
    if (diagnostics) *diagnostics = nullptr;
    // Reject invalid ranges before dereferencing or allocating any descriptors.
    if (!output || !description || description->NumParameters > 64 ||
        (description->NumParameters && !description->pParameters) ||
        (description->NumStaticSamplers && !description->pStaticSamplers)) return E_INVALIDARG;
    // This entry point currently implements root signature version 1.0.
    if (version != D3D_ROOT_SIGNATURE_VERSION_1_0) return E_NOTIMPL;
    try {
        std::vector<vkd3d_shader_root_parameter> parameters(description->NumParameters);
        std::vector<std::vector<vkd3d_shader_descriptor_range>> ranges(parameters.size());
        UINT budget = 64;
        // Marshal each parameter without relying on compiler layout or aliasing rules.
        for (UINT i = 0; i < description->NumParameters; ++i) {
            const auto result = copyParameter(description->pParameters[i], parameters[i], ranges[i], budget);
            // The first invalid parameter aborts serialization.
            if (FAILED(result)) return result;
        }
        std::vector<vkd3d_shader_static_sampler_desc> samplers;
        samplers.reserve(description->NumStaticSamplers);
        // The sampler table stays owned by this invocation until serialization returns.
        for (UINT i = 0; i < description->NumStaticSamplers; ++i) {
            samplers.push_back(copySampler(description->pStaticSamplers[i]));
        }

        vkd3d_shader_versioned_root_signature_desc root{};
        root.version = VKD3D_SHADER_ROOT_SIGNATURE_VERSION_1_0;
        root.u.v_1_0 = {description->NumParameters, parameters.data(), description->NumStaticSamplers,
            samplers.data(), static_cast<vkd3d_shader_root_signature_flags>(description->Flags)};
        vkd3d_shader_code serialized{};
        char* messages = nullptr;
        const auto status = vkd3d_shader_serialize_root_signature(&root, &serialized, &messages);
        std::unique_ptr<char, decltype(&vkd3d_shader_free_messages)> text(messages, vkd3d_shader_free_messages);
        std::unique_ptr<vkd3d_shader_code, decltype(&vkd3d_shader_free_shader_code)> data(
            &serialized, vkd3d_shader_free_shader_code);
#ifdef DEBUG
        // The serializer only exposes explanatory diagnostics in Debug builds.
        if (diagnostics && messages && *messages) {
            const auto result = makeBlob(messages, std::strlen(messages) + 1, diagnostics);
            // Propagate blob allocation errors back to the caller.
            if (FAILED(result)) return result;
        }
#endif
        // Keep the call's error status separate from its optional text.
        if (status < 0) return status == VKD3D_ERROR_OUT_OF_MEMORY ? E_OUTOFMEMORY : E_INVALIDARG;
        return makeBlob(serialized.code, serialized.size, output);
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}
