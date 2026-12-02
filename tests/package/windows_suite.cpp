#include "windows_suite.hpp"

#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <shellapi.h>

#include <algorithm>
#include <chrono>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <iterator>
#include <regex>
#include <sstream>
#include <stdexcept>
#include <string>
#include <string_view>
#include <vector>

namespace {

namespace fs = std::filesystem;
constexpr const wchar_t* suiteOption = L"--benchmark-suite";
constexpr const char* resolutions[] = {"640x480", "1280x720"};

class Handle {
    public:explicit Handle(HANDLE value) : value(value) {}
    public:~Handle() { if (valid()) CloseHandle(value); }
    public:Handle(const Handle&) = delete;
    public:Handle& operator=(const Handle&) = delete;
    public:bool valid() const { return value && value != INVALID_HANDLE_VALUE; }
    public:HANDLE get() const { return value; }
    private:HANDLE value;
};

/** Returns a log as text and normalizes the Win32 line endings. */
std::string readText(const fs::path& path) {
    std::ifstream stream(path, std::ios::binary);
    std::string text{std::istreambuf_iterator<char>(stream), {}};
    text.erase(std::remove(text.begin(), text.end(), '\r'), text.end());
    return text;
}

/** Encodes a Windows path as UTF-8 in the Markdown report. */
std::string utf8(const fs::path& path) {
    const auto text = path.u8string();
    return {text.begin(), text.end()};
}

/** Changes the environment inherited by the next benchmark program. */
void setVariable(const wchar_t* name, const wchar_t* value) {
    SetEnvironmentVariableW(name, value);
}

/** Runs only the selected executable and redirects its streams to a per-run log. */
void runProgram(const fs::path& program, const fs::path& log) {
    SECURITY_ATTRIBUTES inheritance{sizeof(inheritance), nullptr, TRUE};
    Handle output(CreateFileW(log.c_str(), GENERIC_WRITE, FILE_SHARE_READ, &inheritance,
                              CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr));
    Handle input(CreateFileW(L"NUL", GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE,
                             &inheritance, OPEN_EXISTING, 0, nullptr));
    // A child must never run without its own diagnostic log.
    if (!output.valid() || !input.valid()) throw std::runtime_error("Could not open child streams");
    STARTUPINFOW startup{};
    startup.cb = sizeof(startup);
    startup.dwFlags = STARTF_USESTDHANDLES;
    startup.hStdOutput = startup.hStdError = output.get();
    startup.hStdInput = input.get();
    PROCESS_INFORMATION process{};
    std::wstring command = L"\"" + program.wstring() + L"\"";
    // Supply the executable path separately so the shell never interprets its name.
    if (!CreateProcessW(program.c_str(), command.data(), nullptr, nullptr, TRUE, 0,
                        nullptr, program.parent_path().c_str(), &startup, &process)) {
        throw std::runtime_error("Could not start the sample");
    }
    Handle child(process.hProcess);
    Handle thread(process.hThread);
    const DWORD result = WaitForSingleObject(child.get(), 45000);
    // Bound a hung sample without affecting other processes or the Wine prefix.
    if (result == WAIT_TIMEOUT) {
        TerminateProcess(child.get(), 1);
        WaitForSingleObject(child.get(), 5000);
        throw std::runtime_error("Timed out after 45 seconds");
    }
    DWORD exitCode = 0;
    // Reject exited samples that did not finish their measurement.
    if (result != WAIT_OBJECT_0 || !GetExitCodeProcess(child.get(), &exitCode) || exitCode) {
        throw std::runtime_error("Sample failed (exit code " + std::to_string(exitCode) + ")");
    }
}

/** Identifies the Windows guest version independently of compatibility settings. */
std::string windowsVersion() {
    const auto ntdll = GetModuleHandleW(L"ntdll.dll");
    using VersionFunction = LONG(WINAPI*)(OSVERSIONINFOW*);
    const auto version = reinterpret_cast<VersionFunction>(GetProcAddress(ntdll, "RtlGetVersion"));
    OSVERSIONINFOW result{};
    result.dwOSVersionInfoSize = sizeof(result);
    // A report needs a verified OS version.
    if (!version || version(&result) != 0) throw std::runtime_error("Windows version unavailable");
    return "Windows " + std::to_string(result.dwMajorVersion) + "." +
        std::to_string(result.dwMinorVersion) + " (build " + std::to_string(result.dwBuildNumber) + ")";
}

/** Checks that every reported interval matches the requested resolution and was drained. */
std::vector<double> readIntervals(const std::string& text, const std::string& size) {
    static const std::regex interval(R"((\d+x\d+) interval=(\d+) frames=(\d+) seconds=([\d.]+) fps=([\d.]+))");
    static const std::regex complete(R"(D3D event: completed=(\d+))");
    std::vector<double> readings;
    unsigned long long frames = 0;
    std::string line;
    std::istringstream lines(text);
    // Read complete lines so unrelated log messages cannot count as measurements.
    while (std::getline(lines, line)) {
        std::smatch result;
        // Ignore diagnostic lines that do not contain a benchmark interval.
        if (!std::regex_match(line, result, interval)) continue;
        // Reject measurements collected during a resize or outside the sequence.
        if (result[1] != size || std::stoul(result[2]) != readings.size() + 1) {
            throw std::runtime_error("Unexpected resolution or interval");
        }
        frames += std::stoull(result[3]);
        readings.push_back(std::stod(result[5]));
    }
    std::smatch result;
    // Require a successful end-of-run GPU event and all ten readings.
    if (readings.size() != 10 || !std::regex_search(text, result, complete) ||
        std::stoull(result[1]) < frames) {
        throw std::runtime_error("Missing intervals or GPU completion");
    }
    return readings;
}

/** Reports only a Wine renderer confirmed by the measured child process. */
std::string wineBackend(const fs::path& dxvkLog, const std::string& output) {
    const auto details = readText(dxvkLog);
    // Verify immediate presentation when DXVK supplied its own runtime log.
    if (details.find("DXVK: ") != std::string::npos &&
        details.find("VK_PRESENT_MODE_IMMEDIATE_KHR") != std::string::npos &&
        output.find("Wine backend: WineD3D") == std::string::npos) return "Wine DXVK";
    // WineD3D must have been loaded by the measured process.
    if (details.empty() && output.find("Wine backend: WineD3D") != std::string::npos) {
        return "Wine WineD3D";
    }
    throw std::runtime_error("Wine backend or DXVK presentation mode could not be verified");
}

/** Computes the median over the validated one-second intervals. */
double median(std::vector<double>& readings) {
    std::sort(readings.begin(), readings.end());
    const auto middle = readings.size() / 2;
    return readings.size() % 2 ? readings[middle] : (readings[middle - 1] + readings[middle]) / 2;
}

/** Runs each packaged program and writes a single Markdown report, including failures. */
int writeReport(const fs::path& directory, const fs::path& output) {
    auto revision = readText(directory / "COMMIT.txt");
    revision.erase(std::remove(revision.begin(), revision.end(), '\n'), revision.end());
    // Stamp the package revision even when the report is produced outside a checkout.
    if (!std::regex_match(revision, std::regex("[a-f0-9]{40}"))) {
        throw std::runtime_error("Missing package revision");
    }
    const auto stamp = std::chrono::system_clock::now().time_since_epoch().count();
    const auto logs = output.parent_path() / (L"benchmark-logs-" + std::to_wstring(stamp) +
                                              L"-" + std::to_wstring(GetCurrentProcessId()));
    fs::create_directories(output.parent_path());
    // A fresh directory ensures earlier DXVK logs cannot validate this invocation.
    if (!fs::create_directory(logs)) throw std::runtime_error("Benchmark log directory already exists");
    std::vector<fs::path> programs;
    // Enumerate only executable files from the extracted ZIP directory.
    for (const auto& entry : fs::directory_iterator(directory)) {
        const auto extension = entry.path().extension().wstring();
        if (entry.is_regular_file() && _wcsicmp(extension.c_str(), L".exe") == 0) {
            programs.push_back(entry.path());
        }
    }
    std::sort(programs.begin(), programs.end());
    const bool wine = GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "wine_get_version") != nullptr;
    std::string environment = wine ? "" : windowsVersion();
    setVariable(L"OPENDX_SAMPLE_BENCHMARK", L"1");
    setVariable(L"OPENDX_SAMPLE_GPU_DRAIN", L"1");
    setVariable(L"OPENDX_SAMPLE_SCENE", nullptr);
    setVariable(L"OPENDX_CUBE_POSE", nullptr);
    setVariable(L"DXVK_LOG_LEVEL", L"info");

    std::ostringstream sections;
    sections << "[Raw logs](" << utf8(logs.filename()) << "/)\n";
    bool failed = programs.empty();
    // Keep the report usable when an individual executable aborts or times out.
    for (const auto& program : programs) {
        sections << "\n## Program `" << utf8(program.stem()) << "`\n\n"
                 << "| Resolution | Valid runs | Median Present FPS |\n"
                 << "| --- | ---: | ---: |\n";
        std::ostringstream errors;
        // Benchmark the same client resolutions as the repository runner.
        for (const std::string size : resolutions) {
            const std::wstring wideSize(size.begin(), size.end());
            setVariable(L"OPENDX_SAMPLE_SIZE", wideSize.c_str());
            std::vector<double> readings;
            unsigned valid = 0;
            // Keep each trial's files separate, including any DXVK runtime log.
            for (unsigned round = 1; round <= 3; ++round) {
                const auto name = program.stem().wstring() + L"-" + wideSize + L"-" + std::to_wstring(round);
                const auto run = logs / name;
                try {
                    fs::create_directories(run);
                    setVariable(L"DXVK_LOG_PATH", run.c_str());
                    runProgram(program, run / "sample.log");
                    const auto text = readText(run / "sample.log");
                    const auto samples = readIntervals(text, size);
                    // Prevent a mixed Wine backend from being hidden in one aggregated result.
                    if (wine) {
                        const auto backend = wineBackend(run / (program.stem().wstring() + L"_d3d9.log"), text);
                        if (!environment.empty() && environment != backend) {
                            throw std::runtime_error("Wine backend changed during the suite");
                        }
                        environment = backend;
                    }
                    readings.insert(readings.end(), samples.begin(), samples.end());
                    ++valid;
                } catch (const std::exception& error) {
                    failed = true;
                    errors << "- " << size << ", run " << round << ": " << error.what()
                           << " [" << utf8(run.filename()) << "]("
                           << utf8(logs.filename()) << "/" << utf8(run.filename()) << "/sample.log)\n";
                }
            }
            sections << "| " << size << " | " << valid << "/3 | ";
            // A failed resolution has no median unless at least one trial passed.
            if (readings.empty()) sections << "-";
            else sections << std::fixed << std::setprecision(3) << median(readings);
            sections << " |\n";
        }
        sections << "\n" << errors.str();
    }
    // Even complete failure must leave an environment label and per-program diagnostics.
    if (environment.empty()) environment = "Wine (unverified backend)";
    std::ofstream report(output, std::ios::binary);
    report << "# OpenDX Benchmark\n* Env: " << environment << "\n* Commit hash: " << revision
           << "\n\n" << sections.str();
    report.close();
    return failed || !report ? 1 : 0;
}

} // namespace

int runPackageBenchmark() {
    int argc = 0;
    auto argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    int result = -1;
    // Leave the sample's interactive and single-benchmark entry points unchanged.
    if (argv && argc > 1 && std::wstring_view(argv[1]) == suiteOption) {
        result = 2;
        try {
            std::wstring executable(32768, L'\0');
            const DWORD length = GetModuleFileNameW(nullptr, executable.data(), executable.size());
            // Resolve the actual module path when Wine launches it through another directory.
            if (!length || length == executable.size() || argc > 3) {
                throw std::runtime_error("Invalid benchmark arguments or executable path");
            }
            executable.resize(length);
            const auto output = fs::absolute(argc == 3 ? argv[2] : L"BENCHMARK.md");
            result = writeReport(fs::path(executable).parent_path(), output);
        } catch (const std::exception& error) {
            MessageBoxA(nullptr, error.what(), "OpenDX Benchmark", MB_OK | MB_ICONERROR);
        }
    }
    LocalFree(argv);
    return result;
}
