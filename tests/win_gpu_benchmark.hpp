#pragma once

#include <d3d9.h>
#include <chrono>
#include <cstdio>
#include <thread>

/** Checks that the GPU completed the benchmark's ordered rendering work. */
inline HRESULT verifyGpuCompletion(IDirect3DDevice9& device, unsigned frames) {
    IDirect3DQuery9* query = nullptr;
    HRESULT result = device.CreateQuery(D3DQUERYTYPE_EVENT, &query);
    if (FAILED(result)) {
        return result;
    }

    result = query->Issue(D3DISSUE_END);
    if (SUCCEEDED(result)) {
        const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds(5);
        do {
            result = query->GetData(nullptr, 0, D3DGETDATA_FLUSH);
            if (result != S_FALSE) {
                break;
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        } while (std::chrono::steady_clock::now() < deadline);
    }

    query->Release();
    if (result == D3D_OK) {
        std::printf("D3D event: completed=%u\n", frames);
        // WineD3D must be identified in the measured process while its device is alive.
        if (GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "wine_get_version") &&
            GetModuleHandleW(L"wined3d.dll")) {
            std::puts("Wine backend: WineD3D");
        }
    }
    return result == S_FALSE ? E_FAIL : result;
}
