#include "opendx_hud.h"

#include "imgui_utils.h"
#include "overlay.h"

#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <mutex>
#include <vector>

namespace {

std::mutex hudMutex;
overlay_params params{};
bool initialized = false;

struct Session {
    imgui_contexts contexts{};
    swapchain_stats stats{};
    ImVec2 windowSize;
    std::vector<OpenDxHudVertex> vertices;
    std::vector<uint16_t> indices;
    std::vector<OpenDxHudBatch> batches;
    std::vector<uint8_t> atlas;
    uint32_t displayWidth = 0, displayHeight = 0, atlasWidth = 0, atlasHeight = 0;
    uint64_t lastPresent = 0, lastDraw = 0;
    uint64_t revision = 0;
    bool geometryValid = false;
    uint32_t vendor;

    /** Releases any private contexts after a normal shutdown or partial initialization. */
    ~Session() {
        // The bundled ImGui and ImPlot use the same scoped context lifetime.
        if (contexts.imgui) destroy_imgui_contexts(contexts);
    }
};

Session* drawing = nullptr;

/** Selects a private graphics context while upstream builds its draw lists. */
class ContextScope {
    public:explicit ContextScope(const imgui_contexts& context) : saved(get_current_imgui_contexts()) {
        make_imgui_contexts_current(context);
    }

    /** Restores the context that was current on entry. */
    public:~ContextScope() { make_imgui_contexts_current(saved); }

    private:imgui_contexts saved;
};

/** Runs the upstream initialization once and creates the window's font atlas. */
void* create(uint32_t api, uint32_t vendor, uint32_t device) {
    std::lock_guard lock(hudMutex);
    try {
        // The native adapter identity is available independently of any Vulkan layer.
        if (!initialized) {
            init_spdlog();
            deviceID = device;
            HUDElements.vendorID = vendor;
            parse_overlay_config(&params, std::getenv("MANGOHUD_CONFIG"), false);
            init_cpu_stats(params);
            initialized = true;
        }
        auto session = std::make_unique<Session>();
        session->vendor = vendor;
        session->stats.engineName = api == 9 ? "OpenDX D3D9" : "OpenDX D3D12";
        session->contexts = create_imgui_contexts();
        ContextScope scope(session->contexts);
        session->windowSize = ImVec2(params.width, params.height);
        session->stats.engine = UNKNOWN;
        ImGui::GetIO().IniFilename = nullptr;
        ImGui::StyleColorsDark();
        HUDElements.convert_colors(false, params);
        create_fonts(nullptr, params, session->stats.font_small, session->stats.font_text,
                     session->stats.font_secondary);
        unsigned char* alpha = nullptr;
        int width = 0, height = 0;
        ImGui::GetIO().Fonts->GetTexDataAsAlpha8(&alpha, &width, &height);
        // Keep ImGui's single-channel coverage data for the native sampler.
        session->atlas.assign(alpha, alpha + size_t(width) * height);
        session->atlasWidth = width;
        session->atlasHeight = height;
        return session.release();
    } catch (...) {
        return nullptr;
    }
}

/** Releases the ImGui state scoped to this swap chain. */
void destroy(void* opaque) {
    std::lock_guard lock(hudMutex);
    delete static_cast<Session*>(opaque);
}

/** Updates the upstream FPS and frame timing from successful application presents. */
void presented(void* opaque, uint64_t now) {
    std::lock_guard lock(hudMutex);
    auto& session = *static_cast<Session*>(opaque);
    // The first present establishes the interval origin.
    if (session.lastPresent && now > session.lastPresent) {
        try {
            update_hud_info_with_frametime(session.stats, params, session.vendor, now - session.lastPresent);
        } catch (...) {
            // Metrics failures must not escape into a Direct3D Present call.
        }
    }
    session.lastPresent = now;
}

/** Writes clipped draw commands and leaves all rasterization to the native device. */
void capture(const ImDrawData& draw, Session& session) {
    session.vertices.clear();
    session.indices.clear();
    session.batches.clear();
    /** Converts ImGui's x coordinates to framebuffer pixels. */
    const auto x = [&](float n) { return (n - draw.DisplayPos.x) * draw.FramebufferScale.x; };
    /** Converts ImGui's y coordinates to framebuffer pixels. */
    const auto y = [&](float n) { return (n - draw.DisplayPos.y) * draw.FramebufferScale.y; };
    // Absolute WORD indices fit the small overlay's vertex stream.
    if (draw.TotalVtxCount > int(UINT16_MAX) + 1) return;
    // Preserve the window's command order, including intersecting translucent widgets.
    for (const auto* list : draw.CmdLists) {
        const auto base = session.vertices.size();
        // Each command carries a scissor rectangle relative to the framebuffer.
        for (const auto& command : list->CmdBuffer) {
            // The classic HUD uses one atlas and does not submit custom rendering callbacks.
            if (command.UserCallback || !command.ElemCount) continue;
            const auto left = uint32_t(std::clamp(std::floor(x(command.ClipRect.x)), 0.0f, float(session.displayWidth)));
            const auto top = uint32_t(std::clamp(std::floor(y(command.ClipRect.y)), 0.0f, float(session.displayHeight)));
            const auto right = uint32_t(std::clamp(std::ceil(x(command.ClipRect.z)), 0.0f, float(session.displayWidth)));
            const auto bottom = uint32_t(std::clamp(std::ceil(y(command.ClipRect.w)), 0.0f, float(session.displayHeight)));
            // Discard commands fully outside the backbuffer.
            if (left >= right || top >= bottom) continue;
            session.batches.push_back({uint32_t(session.indices.size()), command.ElemCount, left, top, right, bottom});
            // Rebase each list's indices without expanding shared vertices.
            for (unsigned i = 0; i < command.ElemCount; ++i) {
                session.indices.push_back(base + command.VtxOffset + list->IdxBuffer[command.IdxOffset + i]);
            }
        }
        // Copy each ImGui vertex once with the channel order expected by Xe.
        for (const auto& vertex : list->VtxBuffer) {
            const uint32_t color = vertex.col;
            const uint32_t rgba = (color >> IM_COL32_R_SHIFT & 255) | ((color >> IM_COL32_G_SHIFT & 255) << 8) |
                ((color >> IM_COL32_B_SHIFT & 255) << 16) | ((color >> IM_COL32_A_SHIFT & 255) << 24);
            session.vertices.push_back({x(vertex.pos.x), y(vertex.pos.y), vertex.uv.x, vertex.uv.y, rgba});
        }
    }
}

/** Returns the width required by the original font for a full engine caption. */
float captionWidth(const swapchain_stats& stats, const overlay_params& config) {
    // Compact and horizontal presets already arrange their own columns.
    if (config.table_columns < 2 || config.enabled[OVERLAY_PARAM_ENABLED_horizontal] ||
        !config.enabled[OVERLAY_PARAM_ENABLED_fps] || config.enabled[OVERLAY_PARAM_ENABLED_fps_only]) return 0;
    return ImGui::CalcTextSize(engine_name(stats)).x + 5.0f;
}

/** Builds the original HUD at most 30 times a second and reuses its draw data between updates. */
int render(void* opaque, uint32_t width, uint32_t height, uint64_t now,
           OpenDxHudFrame* output, uint64_t* revision) {
    std::lock_guard lock(hudMutex);
    auto& session = *static_cast<Session*>(opaque);
    // An empty or hidden window contributes no draw commands.
    if (!width || !height || params.no_display) return 0;
    try {
        // Refresh immediately when the application changes the backbuffer size.
        if (!session.geometryValid || now - session.lastDraw >= 33'333'333 ||
            width != session.displayWidth || height != session.displayHeight) {
            session.geometryValid = false;
            ContextScope scope(session.contexts);
            session.displayWidth = width;
            session.displayHeight = height;
            ImGui::GetIO().DisplaySize = ImVec2(width, height);
            ImGui::GetIO().DeltaTime = session.lastDraw ? float(now - session.lastDraw) / 1e9f : 1.0f / 30;
            ImGui::NewFrame();
            overlay_new_frame(params);
            // Size the original table for the complete caption and the FPS and frametime columns.
            const auto caption = captionWidth(session.stats, params);
            if (caption > 0) {
                const auto valueWidth = ImGui::CalcTextSize("00000 FPS").x + 12.0f;
                session.windowSize.x = std::min(float(width),
                    std::max(session.windowSize.x, caption + valueWidth * (params.table_columns - 1) + 16.0f));
            }
            position_layer(session.stats, params, session.windowSize);
            render_imgui(session.stats, params, session.windowSize, false);
            drawing = &session;
            overlay_end_frame();
            drawing = nullptr;
            session.lastDraw = now;
            // Publish only a completely captured generation. Zero denotes unversioned data.
            if (++session.revision == 0) ++session.revision;
            session.geometryValid = true;
        }
        *output = {session.vertices.data(), session.indices.data(), session.batches.data(), session.atlas.data(),
                   uint32_t(session.vertices.size()), uint32_t(session.indices.size()), uint32_t(session.batches.size()),
                   session.atlasWidth, session.atlasHeight};
        *revision = session.revision;
        return 1;
    } catch (...) {
        drawing = nullptr;
        return 0;
    }
}

} // namespace

/** Reserves the first original table column for the full caption. */
void opendx_mangohud_setup_columns(const swapchain_stats& stats, const overlay_params& config);
void opendx_mangohud_setup_columns(const swapchain_stats& stats, const overlay_params& config) {
    const auto caption = captionWidth(stats, config);
    // Let the upstream table choose default sizes in its other modes.
    if (caption > 0) ImGui::TableSetupColumn("##opendx-engine", ImGuiTableColumnFlags_WidthFixed, caption);
}

/** Receives the upstream end-of-frame call from the narrowly patched overlay. */
void opendx_mangohud_finish_frame();
void opendx_mangohud_finish_frame() {
    // This target can render only while its own context is current.
    if (!drawing) return;
    ImGui::Render();
    capture(*ImGui::GetDrawData(), *drawing);
}

/** Exposes the private bridge table to the native renderer. */
extern "C" __attribute__((visibility("default"))) const OpenDxHudApi* opendx_mangohud() {
    static const OpenDxHudApi api{create, destroy, presented, render};
    return &api;
}
