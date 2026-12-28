<p align="center"><img src="screenshots/logo.png" alt="LM Studio 2026 logo" width="96"></p>
<h1 align="center">LM Studio 2026</h1>
<p align="center">Desktop app for running open-weight LLMs locally on Windows, with a chat UI, MCP tools and an OpenAI-compatible API</p>
<p align="center"><b>LM Studio 2026 0.4.32 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MPL-2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-0.4.32-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_lm-studio-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

LM Studio 2026 is Element Labs' desktop application for running open-weight language models on a Windows machine. Version 0.4.32, build 3, was published on 19 December 2026. The app runs GGUF models on the llama.cpp engine, pulls weights from the Hugging Face catalogue through a built-in downloader, keeps conversations in tabs with per-chat presets, manages MCP servers, and exposes a local API that OpenAI-compatible clients can call. LM Link connects another machine over the network, so a model loaded on one PC can serve a laptop or a second desktop.

The 0.4.32 notes are maintenance rather than a feature drop: steadier LM Link connections during short network interruptions, recognition of upstream NemoChonk tool-use templates, automatic reconnection for slow or stalled Hugging Face transfers, faster response when hovering chat tabs, parsing for DeepSeek V4.1 reasoning and tool calls, model-supplied sampling defaults for GGUF files, and automatic selection of flash attention and load mode for the llama.cpp engine. The Mac build picks up recommended temperature, top-k and top-p values from generation_config.json and per-model oMLX prompt-cache limits. Pricing sits on a free tier with local models, the Bionic agent, offline voice transcription and LM Link for five devices, plus Bionic+ at 20 USD a month and Pro at 100 USD a month for hosted cloud models and higher limits. Local chat runs on the machine, and Element Labs states that its cloud services use Zero Data Retention.

## Screenshots

![LM Studio chat window with a local model loaded and a conversation in progress](screenshots/lm-studio-2026-1.png)

![LM Studio MCP server editor dialog listing the installed MCP servers](screenshots/lm-studio-2026-2.png)

<p align="center">
  <a href="https://software-expert.cc/download_lm-studio-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Local runtime on llama.cpp:** GGUF models run on the bundled llama.cpp engine, with automatic flash attention and load-mode selection on 0.4.32. AVX2 is required on x64 Windows, and the app also ships for Windows on ARM.
- **Model downloader:** Search and pull quantised models from the Hugging Face catalogue inside the app. Build 2 reconnects slow or stalled transfers automatically, and an import path exists for models already on disk.
- **Chat on tabs:** Conversations open in tabs, each with its own preset, system prompt, temperature and context length. 0.4.32 also fixes IME text composition on wrapped lines in the built-in editor and speeds up chat tab hovers.
- **Local API server:** A local endpoint accepts OpenAI-compatible requests from editors, scripts and agents. The lms CLI, the llmster headless daemon, lmstudio-js and lmstudio-python cover automation and server deployments.
- **MCP servers:** Model Context Protocol servers are added and edited from a dialog in the app, so tools such as filesystem or web access can be attached to a model without hand-writing a config file.
- **Presets and model.yaml:** Load settings live in presets that can be imported, published, shared and pulled again, while model.yaml defines how a model is described and launched.
- **LM Link:** Serve a model loaded on one machine to another device on the network. The free tier allows five devices, with higher limits on the paid tiers.
- **Bionic agent and voice:** The Bionic agent that ships with the app edits documents, writes code and drives computer control, with real-time speech transcription processed locally.

## What's new in 0.4.32

- **Local runtime on llama.cpp**
- **Model downloader**
- **Chat on tabs**
- **Local API server**

## How to install

1. Press the download button on this page and save the LM Studio installer for Windows from the landing page, then run it; the installer is per-user and needs no separate runtime.
2. Open the app, use the search in the Discover or Models view to find a GGUF model, pick a quantisation that fits the RAM and VRAM, and download it.
3. Load the model from the top bar, wait for it to appear in memory, then open a new chat tab and prompt it. Per-chat presets set system prompt, context length and sampling.
4. Point an OpenAI-compatible client at the local server address shown in the Developer view, or run lms in a terminal for scripted use.
5. Add MCP servers under the MCP section, and use LM Link when another machine on the network should use the loaded model.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or 11 on x64, and Windows on ARM (Snapdragon X Elite) | Windows 11 x64 |
| Processor | x64 CPU with AVX2 instruction set | Modern multi-core CPU; ARM devices supported natively |
| Memory (RAM) | 16 GB recommended | More RAM for larger models and longer context |
| Graphics | At least 4 GB of dedicated VRAM recommended | 8 GB or more VRAM for larger models and faster generation |
| Disk Space | Room for model files; a single quantised model runs several gigabytes | SSD with tens of gigabytes free for a model library |
| Network | Needed only to download models and sign in to cloud features | Broadband for model downloads |

## Compatibility

- Windows 10 and 11 on x64, and Windows 10 or 11 on ARM with Snapdragon X Elite systems
- AVX2 instruction set required on x64 processors
- 16 GB of RAM and 4 GB of dedicated VRAM recommended for useful speeds on mid-size models
- Runs fully offline once model files are on disk; the app works without an account
- OpenAI-compatible local API consumed by the lms CLI, lmstudio-js, lmstudio-python and external agents

## FAQ

<details>
<summary>Is LM Studio free?</summary>

The free plan covers local models, the Bionic agent, offline voice transcription and LM Link for up to five devices. Bionic+ at 20 USD a month and Pro at 100 USD a month add hosted open models, search, page extraction and higher usage limits.

</details>

<details>
<summary>What changed in version 0.4.32?</summary>

Published on 19 December 2026 as build 3. It improves LM Link stability during short network drops, adds NemoChonk tool-use template recognition and DeepSeek V4.1 reasoning parsing, reconnects stalled Hugging Face downloads, applies model-supplied sampling defaults for GGUF files and auto-selects flash attention and load mode for llama.cpp.

</details>

<details>
<summary>Does LM Studio need an internet connection?</summary>

Only to download models and sign in for cloud features. Once weights are on disk, chatting and the local API work fully offline.

</details>

<details>
<summary>Which hardware does it need on Windows?</summary>

A CPU with AVX2, 16 GB of RAM recommended and at least 4 GB of dedicated VRAM recommended. Installs run on Windows 10 and 11 x64, and natively on Windows on ARM devices such as Snapdragon X Elite.

</details>

<details>
<summary>Can other programs talk to a model loaded in LM Studio?</summary>

Yes. The local server is OpenAI-compatible, and Element Labs also ships the lms CLI, the llmster headless daemon and SDKs for JavaScript and Python.

</details>

<details>
<summary>Do the models leave the machine?</summary>

Local chats run on the local runtime and stay on the machine. Element Labs states that its optional cloud services run with Zero Data Retention, and local use needs no account.

</details>

<details>
<summary>Where can I download LM Studio 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the LM Studio 2026 0.4.32 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: lm studio 2026 free download, lm studio 2026 download for Windows.

</details>


## Notes

Independent distribution. This repository publishes a standalone package assembled by independent maintainers. It is not an official release from any third-party vendor and is not sponsored, endorsed by, or affiliated with any trademark holder whose product name may be referenced in this documentation.

Trademarks. All product names, logos, and brands referenced in this repository are the property of their respective owners. Use of these names does not imply any endorsement.

No warranty. This build is provided on an "as is" basis, without warranty of any kind, express or implied.

<p align="center">
  <a href="https://software-expert.cc/download_lm-studio-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: lm studio 2026 · lm studio 2026 free download · lm studio 2026 full version · lm studio 2026 offline installer · lm studio 2026 windows 11 · lm studio 2026 windows 10 · lm studio 2026 setup · lm studio 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MPL-2.0 License. Copyright (c) 2026 Ivan Rozhkov.
