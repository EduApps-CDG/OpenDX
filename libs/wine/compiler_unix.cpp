#include "protocol.h"

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_SHADER)

#include <d3dcompiler.h>
#include <d3d12.h>

#include <condition_variable>
#include <cstring>
#include <memory>
#include <mutex>
#include <new>
#include <thread>
#include <vector>

namespace {

/** Converts a wire address to a same-process Unix pointer. */
template<class T>
T* address(uint64_t value) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(value));
}

/** Transfers the compiler's blob reference to the PE caller. */
odx_wine_blob transfer(ID3DBlob* blob) {
    // Empty output has no owned reference.
    if (!blob) return {};
    return {reinterpret_cast<uintptr_t>(blob), blob->GetBufferSize()};
}

/** Adapts shader arguments and returns blob ownership through the wire protocol. */
void compile(odx_wine_compile& request, ID3DInclude* includes) {
    try {
        const auto* defines = address<const odx_wine_define>(request.defines);
        std::vector<D3D_SHADER_MACRO> macros(request.count + 1);
        // The native compiler expects a terminated list.
        for (uint32_t index = 0; index < request.count; ++index) {
            macros[index] = {address<const char>(defines[index].name),
                             address<const char>(defines[index].definition)};
        }

        ID3DBlob* code = nullptr;
        ID3DBlob* diagnostics = nullptr;
        request.result = D3DCompile(address<const void>(request.source), request.size,
            address<const char>(request.filename), macros.data(), includes,
            address<const char>(request.entry), address<const char>(request.profile),
            request.flags, request.effect_flags, &code, request.want_diagnostics ? &diagnostics : nullptr);
        request.code = transfer(code);
        request.diagnostics = transfer(diagnostics);
    } catch (const std::bad_alloc&) {
        request.result = E_OUTOFMEMORY;
    } catch (...) {
        request.result = E_FAIL;
    }
}

class CompileJob final : public ID3DInclude {
    /** Holds the synchronous caller's request until the last exchange. */
    public:explicit CompileJob(odx_wine_compile& request) : request(request) {}

    /** Starts compilation away from the PE thread that services include callbacks. */
    public:void start() {
        worker = std::thread([this] {
            compile(request, this);
            {
                std::lock_guard guard(lock);
                finished = true;
            }
            ready.notify_one();
        });
    }

    /** Waits for the next include callback or the final compiler result. */
    public:bool exchange(bool callbackReturned) {
        std::unique_lock guard(lock);
        // Resume the compiler only after the PE callback filled in its response.
        if (callbackReturned) {
            waiting = false;
            replied.notify_one();
        }
        ready.wait(guard, [this] { return waiting || finished; });
        return finished;
    }

    /** Copies the filename into PE-addressable memory and returns the provider's original pointer. */
    public:HRESULT WINAPI Open(D3D_INCLUDE_TYPE type, LPCSTR name, const void* parent,
                              const void** contents, UINT* bytes) override {
        const auto length = std::strlen(name);
        // Keep arbitrary-length Unix addresses out of the WoW64 callback.
        if (length >= sizeof(request.include.name)) return E_INVALIDARG;
        std::unique_lock guard(lock);
        std::memcpy(request.include.name, name, length + 1);
        request.include.type = type;
        request.include.parent = reinterpret_cast<uintptr_t>(parent);
        request.include.contents = 0;
        request.include.size = 0;
        ask(guard, ODX_WINE_INCLUDE_OPEN);
        *contents = address<const void>(request.include.contents);
        *bytes = request.include.size;
        return request.include.result;
    }

    /** Calls the PE provider on the same thread that called its Open method. */
    public:HRESULT WINAPI Close(const void* contents) override {
        std::unique_lock guard(lock);
        request.include.contents = reinterpret_cast<uintptr_t>(contents);
        ask(guard, ODX_WINE_INCLUDE_CLOSE);
        return request.include.result;
    }

    /** Joins the worker after the compiler result has been published. */
    public:~CompileJob() {
        // A failed thread creation leaves no worker to join.
        if (worker.joinable()) worker.join();
    }

    /** Publishes a callback and waits until its result is visible to the worker. */
    private:void ask(std::unique_lock<std::mutex>& guard, uint32_t action) {
        request.include.action = action;
        waiting = true;
        ready.notify_one();
        replied.wait(guard, [this] { return !waiting; });
    }

    private:odx_wine_compile& request;
    private:std::mutex lock;
    private:std::condition_variable ready;
    private:std::condition_variable replied;
    private:std::thread worker;
    private:bool waiting = false;
    private:bool finished = false;
};

/** Retires the worker after the final exchange. */
void finish(odx_wine_compile& request, CompileJob* job) {
    delete job;
    request.job = 0;
    request.include.action = ODX_WINE_INCLUDE_DONE;
}

}

/** Compiles directly or starts an exchange with an application include handler. */
int32_t wineCompile(void* arguments) {
    auto& request = *static_cast<odx_wine_compile*>(arguments);
    // Omitting includes keeps the compilation synchronous and avoids a worker.
    if (!request.with_includes) {
        compile(request, nullptr);
        return 0;
    }
    try {
        auto job = std::make_unique<CompileJob>(request);
        job->start();
        auto* pending = job.release();
        request.job = reinterpret_cast<uintptr_t>(pending);
        // A shader can finish without ever opening an include.
        if (pending->exchange(false)) finish(request, pending);
    } catch (const std::bad_alloc&) {
        request.result = E_OUTOFMEMORY;
    } catch (...) {
        request.result = E_FAIL;
    }
    return 0;
}

/** Resumes a pending compilation with the PE include callback result. */
int32_t wineCompileContinue(void* arguments) {
    auto& request = *static_cast<odx_wine_compile*>(arguments);
    auto* job = address<CompileJob>(request.job);
    // The final exchange clears the job token.
    if (!job) return E_INVALIDARG;
    // No callbacks remain after the compiler publishes its result.
    if (job->exchange(true)) finish(request, job);
    return 0;
}

/** Copies a Unix blob into storage owned by the PE wrapper. */
int32_t wineCopyBlob(void* arguments) {
    const auto& request = *static_cast<const odx_wine_copy*>(arguments);
    auto* blob = address<ID3DBlob>(request.handle);
    // Check the copy contract before touching caller memory.
    if (!blob || request.size != blob->GetBufferSize() || (request.size && !request.destination)) {
        return E_INVALIDARG;
    }
    // An empty blob needs no storage transfer.
    if (request.size) std::memcpy(address<void>(request.destination), blob->GetBufferPointer(), request.size);
    return 0;
}

/** Releases the reference transferred with the blob metadata. */
int32_t wineReleaseBlob(void* arguments) {
    auto* blob = address<ID3DBlob>(static_cast<const odx_wine_blob*>(arguments)->handle);
    // Copy failures release the same reference as successful copies.
    if (blob) blob->Release();
    return 0;
}

/** Converts a pointer-bearing Windows description to native structures and serializes it. */
int32_t wineRootSignature(void* arguments) {
    auto& request = *static_cast<odx_wine_root_signature*>(arguments);
    try {
        const auto* parameters = address<const odx_wine_root_parameter>(request.parameters);
        const auto* samplers = address<const odx_wine_sampler>(request.samplers);
        std::vector<D3D12_ROOT_PARAMETER> rootParameters(request.parameter_count);
        std::vector<std::vector<D3D12_DESCRIPTOR_RANGE>> rootRanges(rootParameters.size());
        std::vector<D3D12_STATIC_SAMPLER_DESC> rootSamplers(request.sampler_count);
        // The vectors keep pointers valid throughout native serialization.
        for (size_t index = 0; index < rootParameters.size(); ++index) {
            const auto& source = parameters[index];
            auto& target = rootParameters[index];
            target.ParameterType = static_cast<D3D12_ROOT_PARAMETER_TYPE>(source.type);
            target.ShaderVisibility = static_cast<D3D12_SHADER_VISIBILITY>(source.visibility);
            // Only descriptor tables own a list of ranges.
            if (target.ParameterType == D3D12_ROOT_PARAMETER_TYPE_DESCRIPTOR_TABLE) {
                const auto* input = address<const odx_wine_range>(source.ranges);
                auto& ranges = rootRanges[index];
                // Leave the pointer empty so the serializer can reject invalid tables.
                if (input) {
                    ranges.reserve(source.count);
                    // Descriptor offsets and register spaces must keep their original order.
                    for (uint32_t range = 0; range < source.count; ++range) {
                        ranges.push_back({static_cast<D3D12_DESCRIPTOR_RANGE_TYPE>(input[range].type),
                            input[range].count, input[range].shader_register, input[range].register_space,
                            input[range].offset});
                    }
                }
                target.DescriptorTable = {source.count, input ? ranges.data() : nullptr};
            } else if (target.ParameterType == D3D12_ROOT_PARAMETER_TYPE_32BIT_CONSTANTS) {
                target.Constants = {source.shader_register, source.register_space, source.count};
            } else {
                target.Descriptor = {source.shader_register, source.register_space};
            }
        }
        // Samplers contain no architecture-sized fields.
        for (size_t index = 0; index < rootSamplers.size(); ++index) {
            const auto& s = samplers[index];
            rootSamplers[index] = {static_cast<D3D12_FILTER>(s.filter),
                static_cast<D3D12_TEXTURE_ADDRESS_MODE>(s.address_u),
                static_cast<D3D12_TEXTURE_ADDRESS_MODE>(s.address_v),
                static_cast<D3D12_TEXTURE_ADDRESS_MODE>(s.address_w), s.mip_bias, s.anisotropy,
                static_cast<D3D12_COMPARISON_FUNC>(s.compare), static_cast<D3D12_STATIC_BORDER_COLOR>(s.border),
                s.min_lod, s.max_lod, s.shader_register, s.register_space,
                static_cast<D3D12_SHADER_VISIBILITY>(s.visibility)};
        }
        const D3D12_ROOT_SIGNATURE_DESC description{request.parameter_count, rootParameters.data(),
            request.sampler_count, rootSamplers.data(), static_cast<D3D12_ROOT_SIGNATURE_FLAGS>(request.flags)};
        ID3DBlob* code = nullptr;
        ID3DBlob* diagnostics = nullptr;
        request.result = D3D12SerializeRootSignature(&description,
            static_cast<D3D_ROOT_SIGNATURE_VERSION>(request.version), &code,
            request.want_diagnostics ? &diagnostics : nullptr);
        request.signature = transfer(code);
        request.diagnostics = transfer(diagnostics);
    } catch (const std::bad_alloc&) {
        request.result = E_OUTOFMEMORY;
    } catch (...) {
        request.result = E_FAIL;
    }
    return 0;
}

#endif
