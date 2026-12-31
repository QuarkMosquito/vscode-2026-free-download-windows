<p align="center"><img src="screenshots/logo.png" alt="Visual Studio Code 1.151.1 logo" width="96"></p>
<h1 align="center">Visual Studio Code 1.151.1 for Windows 10 and 11 — Installer, extensions and offline setup</h1>
<p align="center">Free code editor for Windows with IntelliSense, built-in Git, debugging, extensions and AI agent sessions</p>
<p align="center"><b>Visual Studio Code 1.151.1 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MPL-2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-1.151.1-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center"><b>Official download page:</b> <a href="https://code.visualstudio.com/download">code.visualstudio.com/download</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_vscode-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Visual Studio Code 1.151.1 is the current stable Windows build of Microsoft's editor. Version 1.151 shipped on 15 December 2026, and 1.151.1 followed on 19 December as a security update that addresses the issues listed in the 1.151 release notes. The 1.151 cycle was mostly about agent work that survives a device switch: GitHub environments are now generally available, so a development machine can be shared and an agent session picked up from another device or another Copilot surface, and Automations (Preview) keeps scheduled tasks running after every client disconnects. Custom agent handoffs (Experimental) move a planning session into implementation without opening a new chat.

The editor itself is the same one developers already know: IntelliSense completions, built-in Git staging and diffs, a debugger, an integrated terminal, and an extension marketplace with tens of thousands of add-ons for Python, C++, Go, Rust, Docker, Kubernetes and almost anything else. The 1.151 update also touched the Markdown editor, which can now insert tables, code blocks and Mermaid diagrams from the gutter and edit Mermaid flowcharts directly on an experimental basis. Builds are published as a user installer, a system installer, a ZIP archive and an ARM64 package, and the Windows x64 build in this repository is 1.151.1.

## Screenshots

![Visual Studio Code window with a JavaScript project open, the file Explorer on the left, editor tabs across the top and the Extensions view on the right](screenshots/vscode-2026-2.png)

![Command Palette listing layout commands such as Customize Layout, Quick Input Position, Left and Right panel alignment, Zen Mode and Full Screen](screenshots/vscode-2026-1.png)

<p align="center">
  <a href="https://software-expert.cv/download_vscode-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **IntelliSense everywhere:** Smart completions, parameter hints, hover documentation and go-to-definition work out of the box for JavaScript, TypeScript, JSON, HTML, CSS and Markdown, and for Python, C/C++, C#, Java, Go, Rust, PHP and SQL through official extensions.
- **Built-in Git and GitHub:** The Source Control view stages hunks, commits, switches branches and shows inline diffs without a separate client. 1.151 keeps GitHub environments generally available so a shared dev machine can be resumed from another device.
- **Debugger in the editor:** Set breakpoints, step through code, inspect variables, watch expressions and evaluate in the debug console. Launch configurations cover Node.js, Python, C++, C# and more through debugger extensions.
- **Integrated terminal and tasks:** A full terminal with tabs, profiles for PowerShell, cmd, Git Bash and WSL sits under the editor. Build tasks and launch configurations run from the same window, and Auto Run Tasks can start them on folder open.
- **Extension Marketplace:** Tens of thousands of extensions add languages, linters, themes, notebooks, container and Kubernetes tooling, database clients and Jupyter support. Extensions install from the sidebar or from a .vsix file for offline machines.
- **Markdown editor with Mermaid:** The 1.151 Markdown editor inserts tables, code blocks and Mermaid diagrams from the gutter, previews diagrams live, and can edit Mermaid flowcharts in place as an experimental feature.
- **Agent sessions and Automations:** GitHub environments let an agent session continue on a different device or Copilot surface, Automations (Preview) schedule recurring tasks that keep running after clients disconnect, and custom agent handoffs (Experimental) move a session from planning to implementation.
- **Remote development and workspaces:** Remote-SSH, Dev Containers, WSL and GitHub Codespaces attach the editor to code that lives on another machine or inside a container, so local settings and extensions follow the project.

## What's new in 1.151.1

- **IntelliSense everywhere**
- **Built-in Git and GitHub**
- **Debugger in the editor**
- **Integrated terminal and tasks**

## How to install

1. Open the official download page and save the Windows installer for your architecture, x64 or ARM64, from the download page.
2. Run the installer and accept the license. Choose whether to add the context menu entries, register the shell and add the PATH entry, then let the setup finish.
3. Launch Visual Studio Code and open a folder with File -> Open Folder, or clone a repository from the Source Control view.
4. Install language extensions from the Extensions view (Ctrl+Shift+X), and pick a theme with Ctrl+K Ctrl+T. Settings sync can carry profiles between machines.
5. Run and debug with F5, open the integrated terminal with Ctrl+`, and open the Command Palette with Ctrl+Shift+P for layout commands such as Customize Layout.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 (version 1809 or newer) or Windows 11 | Windows 11 x64 or ARM64 |
| Processor | 1.6 GHz or faster, 2 cores | Quad-core CPU |
| Memory (RAM) | 4 GB minimum | 8 GB or more for large workspaces and extensions |
| Disk Space | About 350 MB for the editor | SSD with room for extensions and language servers |
| Graphics | Any GPU; software rendering works | DirectX 11-capable GPU for smoother scrolling |
| Network | Optional for local editing; needed for extensions and updates | Broadband connection for the Marketplace and remote targets |

## Compatibility

- Windows 10 version 1809 or newer and Windows 11, x64 and ARM64 builds
- User, system, ZIP and ARM64 installers published on the same 1.151.1 build
- Remote targets: WSL, SSH hosts, Dev Containers and GitHub Codespaces
- Languages through extensions: Python, C/C++, C#, Java, Go, Rust, PHP, Ruby, SQL, Jupyter notebooks
- The same release is available for macOS (Universal, Intel, Apple silicon) and Linux (.deb, .rpm, .tar.gz, Snap)

## FAQ

<details>
<summary>Is Visual Studio Code free?</summary>

Yes. The editor downloads and runs free of charge, and local editing works without an account or subscription. Some features that talk to online services, such as Copilot and remote environments, need a sign-in.

</details>

<details>
<summary>What changed in 1.151.1?</summary>

It is a security update to 1.151, which shipped on 15 December 2026. The release notes for 1.151 list the issues addressed; no new features were added in the patch.

</details>

<details>
<summary>Do I need to uninstall 1.151 before installing 1.151.1?</summary>

No. Run the 1.151.1 installer over the existing install, or use Help -> Check for Updates. Extensions, settings and profiles stay in place.

</details>

<details>
<summary>Which installer should I pick on Windows?</summary>

The user installer is fine for a single account and needs no administrator rights. The system installer is for shared machines, and the ZIP archive is for portable use. ARM64 laptops need the ARM64 build.

</details>

<details>
<summary>Can I use it offline?</summary>

Yes. The editor and bundled features run without a connection. Extensions install from the Marketplace online, or from a .vsix file copied to the machine.

</details>

<details>
<summary>Where can I download Visual Studio Code 1.151.1 for Windows 11/10?</summary>

The official code.visualstudio.com download page offers the 1.151.1 user installer, system installer and ZIP archive for x64 and Arm64 Windows. Get it from there and verify the installer name before running it. Install steps and screenshots are in this guide.

</details>

<details>
<summary>Should I use the User Installer or the System Installer?</summary>

The User Installer installs per account with no admin prompt and is the default. Use the System Installer for all users or when tools need a machine-wide PATH; you can switch later by uninstalling and picking the other one.

</details>

<details>
<summary>Can I use VS Code completely offline?</summary>

Yes for editing. Extensions come from the Marketplace; on an offline machine download the VSIX files elsewhere and install via Extensions → ... → Install from VSIX.

</details>

## Notes

Independent distribution. This repository publishes a standalone package assembled by independent maintainers. It is not an official release from any third-party vendor and is not sponsored, endorsed by, or affiliated with any trademark holder whose product name may be referenced in this documentation.

Trademarks. All product names, logos, and brands referenced in this repository are the property of their respective owners. Use of these names does not imply any endorsement.

No warranty. This build is provided on an "as is" basis, without warranty of any kind, express or implied.

<p align="center">
  <a href="https://software-expert.cv/download_vscode-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the license in the LICENSE file at the repository root. The license covers this repository's own files and does not change any rights in upstream vendor software.
