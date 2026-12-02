#!/usr/bin/env python3
"""Compare the Direct3D 9 cube on OpenDX and Wine/DXVK and export Markdown."""

import argparse
import csv
from datetime import datetime, timezone
import os
from pathlib import Path
import re
import subprocess
import sys
from urllib.parse import quote

PROJECT = Path(__file__).resolve().parents[2]
RUNNER = PROJECT / "tests/basic_window/benchmark_d3d9.py"
RESOLUTIONS = ("640x480", "1280x720")


def read_command(*args):
    """Returns one line of system metadata, when the command is available."""
    try:
        result = subprocess.run(args, capture_output=True, text=True, check=True, timeout=5)
    except (OSError, subprocess.SubprocessError):
        return "Unavailable"
    return next(iter(result.stdout.splitlines()), "Unavailable")


def inspect_kernel(logs, started):
    """Keeps render-driver kernel messages and flags GPU failures during the run."""
    try:
        result = subprocess.run(
            ["journalctl", "-k", "--since", f"@{started}", "--no-pager", "-q"],
            capture_output=True, text=True, check=True, timeout=10,
        )
    except (OSError, subprocess.SubprocessError) as error:
        return f"Kernel log unavailable ({error})", False
    messages = [
        line for line in result.stdout.splitlines()
        if re.search(r"\b(?:xe|amdgpu|nouveau|drm|GPU)\b", line, re.IGNORECASE)
    ]
    (logs / "kernel-gpu.log").write_text("\n".join(messages) + ("\n" if messages else ""))
    failures = any(
        re.search(r"\b(?:reset|wedg\w*|hang\w*|fault|timed out)\b", line, re.IGNORECASE)
        for line in messages
    )
    return ("GPU errors detected" if failures else "No GPU resets or hangs detected"), failures


def export_report(options, elapsed_from, failure, kernel_status):
    """Exports only verified measurements and links to their raw evidence."""
    logs, output = options.logs, options.output

    def link(label, path):
        """Makes the artifact link relative to the requested report location."""
        return f"[{label}]({quote(os.path.relpath(path, output.parent))})"

    summary = logs / "summary.csv"
    rows = {}
    if not failure and summary.is_file():
        with summary.open(newline="") as source:
            for row in csv.DictReader(source):
                rows[row["resolution"], row["version"]] = row

    revision = read_command("git", "-C", str(PROJECT), "rev-parse", "HEAD")
    if read_command("git", "-C", str(PROJECT), "status", "--porcelain") != "Unavailable":
        revision += " (working tree changes)"
    dxvk_logs = sorted(logs.glob("*/d3d9cube_d3d9.log"))
    dxvk_details = dxvk_logs[0].read_text(errors="replace") if dxvk_logs else ""
    dxvk_version = re.search(r"DXVK: ([^\r\n]+)", dxvk_details)
    mesa_version = re.search(r"Intel open-source Mesa driver ([^)\r\n]+)", dxvk_details)
    adapter = logs / "adapter.txt"
    identity = adapter.read_text().splitlines() if adapter.is_file() else []

    lines = [
        "# Direct3D 9 cube benchmark",
        "",
        f"- Started at {elapsed_from.isoformat(timespec='seconds')}",
        f"- OpenDX revision `{revision}`",
        f"- GPU `{options.dxvk_device}` via `{options.render_node}`",
        f"- Kernel `{os.uname().release}` · {kernel_status}",
        f"- GTK {read_command('pkg-config', '--modversion', 'gtk4-wayland')}"
        f" · libdrm {read_command('pkg-config', '--modversion', 'libdrm')}",
        f"- {read_command('weston', '--version')} · {read_command(options.wine, '--version')}"
        f" · DXVK {dxvk_version[1] if dxvk_version else 'unverified'}"
        f" · Mesa {mesa_version[1] if mesa_version else 'unverified'}",
    ]
    if identity:
        fields = dict(line.split("=", 1) for line in identity)
        lines.append(f"- Verified DRM adapter `{fields['pci']}` (`{fields['id']}`), driver `{fields['driver']}`")
    if failure:
        lines += ["", f"Measurement pending. {failure}"]
    lines += [
        "",
        "All runs draw the same rotating, depth-tested 12-triangle cube with the OpenDX logo "
        "sampled from a bilinear texture and immediate presentation. "
        "Each FPS result is the median of 30 one-second readings across three runs, "
        "after two warm-up intervals per run. FPS counts successful `Present` calls. "
        "CPU is the median process usage reported by GNU time.",
        "",
        "| Resolution | Runtime | Median FPS | Median CPU |",
        "| --- | --- | ---: | ---: |",
    ]
    runtimes = {"baseline": f"OpenDX ({options.driver}) baseline",
                "optimized": f"OpenDX ({options.driver})", "dxvk": "Wine/DXVK"}
    for size in RESOLUTIONS:
        for runtime, label in runtimes.items():
            if runtime == "baseline" and not options.baseline:
                continue
            row = rows.get((size, runtime))
            values = f"{row['median_fps']} | {row['median_cpu_percent']}%" if row else "Pending | Pending"
            lines.append(f"| {size} | {label} | {values} |")

    artifacts = [link(name, path) for name, path in [
        ("Results CSV", summary),
        ("DRM adapter", adapter),
        ("Kernel GPU log", logs / "kernel-gpu.log"),
        ("Weston log", options.weston_log),
    ] if path and path.is_file()]
    if artifacts:
        lines += ["", " · ".join(artifacts)]
    run_logs = sorted(logs.glob("[123]-*.log"))
    if run_logs:
        lines += ["", "Run logs", ""]
        for path in run_logs:
            dxvk = path.with_suffix("") / "d3d9cube_d3d9.log"
            detail = f" · {link('DXVK', dxvk)}" if dxvk.is_file() else ""
            lines.append(f"- {link(path.stem, path)}{detail}")
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text("\n".join(lines) + "\n")


def main():
    """Runs and verifies the comparison, then writes the requested Markdown report."""
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--opendx", type=Path, required=True, help="native d3d9cube executable")
    parser.add_argument("--baseline", type=Path, help="original native d3d9cube with its matching OpenDX libraries")
    parser.add_argument("--wine", default="wine", help="Wine executable")
    parser.add_argument("--wine-prefix", type=Path, required=True)
    parser.add_argument("--wine-cube", type=Path, required=True, help="MinGW d3d9cube.exe")
    parser.add_argument("--dxvk-dll", type=Path, required=True, help="DXVK x64/d3d9.dll")
    parser.add_argument("--dxvk-device", required=True, help="Vulkan device name or substring")
    parser.add_argument("--driver", default="xe", choices=("xe", "amdgpu", "nouveau"))
    parser.add_argument("--render-node", type=Path, default=Path("/dev/dri/renderD128"))
    parser.add_argument("--logs", type=Path, required=True, help="new results directory")
    parser.add_argument("--output", type=Path, help="Markdown path, defaults to LOGS/BENCHMARK.md")
    parser.add_argument("--weston-log", type=Path, help="compositor log to link")
    options = parser.parse_args()
    options.logs = options.logs.resolve()
    options.output = (options.output or options.logs / "BENCHMARK.md").resolve()
    if options.logs.exists():
        parser.error("--logs must point to a new results directory")

    started = datetime.now(timezone.utc)
    failure = ""
    kernel_status = "GPU measurements did not start"
    if not options.render_node.is_char_device() or not os.access(options.render_node, os.R_OK | os.W_OK):
        failure = f"The {options.driver} render node {options.render_node} is unavailable."
    else:
        try:
            command = [
                sys.executable, str(RUNNER), "--driver", options.driver, "--render-node", str(options.render_node),
                "--optimized", str(options.opendx), "--wine", options.wine,
                "--wine-prefix", str(options.wine_prefix), "--wine-sample", str(options.wine_cube),
                "--dxvk-dll", str(options.dxvk_dll), "--dxvk-device", options.dxvk_device,
                "--logs", str(options.logs),
            ]
            if options.baseline:
                command.extend(("--baseline", str(options.baseline)))
            environment = os.environ.copy()
            environment.pop("OPENDX_XE_CLEAR_PROFILE", None)
            subprocess.run(command, check=True, env=environment)
        except (OSError, subprocess.SubprocessError) as error:
            failure = f"The comparison did not complete ({error}). See the run logs and terminal output."
        options.logs.mkdir(parents=True, exist_ok=True)
        kernel_status, gpu_failure = inspect_kernel(options.logs, int(started.timestamp()))
        if gpu_failure:
            failure = "The kernel reported a GPU error during the comparison."
    export_report(options, started, failure, kernel_status)
    print(f"Benchmark report: {options.output}", flush=True)
    return 1 if failure else 0


if __name__ == "__main__":
    sys.exit(main())
