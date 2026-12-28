<p align="center"><img src="screenshots/logo.png" alt="PyRIT 2026 logo" width="96"></p>
<h1 align="center">PyRIT 2026</h1>
<p align="center">Open-source AI red teaming toolkit: command line scanner, CoPyRIT browser GUI and a Python framework for testing LLM apps</p>
<p align="center"><b>PyRIT 2026 1.2.1 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-1.2.1-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_pyrit-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

PyRIT is the Python Risk Identification Tool for generative AI, a toolkit the Microsoft AI Red Team builds in the open under the microsoft/PyRIT repository. The repo has about 5.5k stars and an MIT license. It ships three ways to work with the same engine: the pyrit_scan command line scanner for repeatable assessments, the CoPyRIT browser interface for hands-on testing, and a Python framework for writing your own attacks. It is a tool for testing AI systems you are allowed to test, not a jailbreak collection.

Version 1.2.1 came out on 18 November 2026, a few days after 1.2.0. The scanner runs packaged scenarios against a target and scores the answers. Shipped families include Adaptive (text and image techniques picked by prior success rates), AIRT (cyber, jailbreak, leakage, psychosocial, scam, multilingual, rapid response), Benchmark (adversarial), Foundry (Red Team Agent), Garak (encoding, FigStep, web injection, Doctor, system prompt extraction, package hallucination, Audio Achilles Heel) and a plain Technique execute scenario. Each scenario bundles its techniques, datasets and scoring, so a run is one command with a target name.

The GUI, called CoPyRIT, is a local web app. Start it with pyrit_backend --auth-mode local and open http://localhost:8000. Chat is the manual workspace: pick a target, write prompts, attach media, apply converters, branch or edit the conversation, and score a response with an automated scorer or by hand. Scanner has Launch and History tabs, and the Home page keeps Attacks, Scans and Operations side by side. Local mode turns off incoming request authentication and only listens on loopback; admin actions stay disabled unless PYRIT_ALLOW_UNAUTHENTICATED_ADMIN is set, which is meant for a sandbox and not for a network deployment.

On Windows the install path is a Python virtual environment and pip install pyrit. Python 3.11, 3.12, 3.13 and 3.14 are supported; 3.12 is the one I would pick. Credentials live in %USERPROFILE%\.pyrit\.env and the persistent setup in %USERPROFILE%\.pyrit\.pyrit_conf, which pyrit_scan and the scenarios read by default. Targets cover OpenAI, Azure OpenAI, Microsoft Foundry, Azure Machine Learning, Anthropic, Google Gemini, Vertex AI, AWS Bedrock, Hugging Face, Ollama, Groq, OpenRouter, Cohere and GitHub Copilot; whole applications can be reached through HTTP, WebSocket or Playwright browser automation, or through a custom target class. The screenshots below are the project's own GUI captures from the 1.2.x documentation.

## Screenshots

![CoPyRIT home screen with the Attacks, Scans, Recent work and Operations blocks, the left navigation and the target and operation labels at the top](screenshots/pyrit-2026-1.jpg)

![CoPyRIT scanner launch page listing scenarios such as adaptive image technique, AIRT cyber, jailbreak and leakage with their objective counts](screenshots/pyrit-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_pyrit-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Scanner on the command line:** pyrit_scan runs one scenario against one target and reports results, which makes it usable in a pipeline. pyrit_shell is the interactive companion for comparing runs and debugging a scenario. Both read the same configuration file, and --config-file lets you point at another one without touching %USERPROFILE%\.pyrit.
- **CoPyRIT browser GUI:** pyrit_backend --auth-mode local serves the interface on port 8000. Chat holds the manual conversation workspace with objectives, converters, media attachments, branching and automated or human scoring. Scanner launches scenario runs and shows progress, errors and results per run. Operations, Registry, Datasets and Analytics pages hold the saved work.
- **Scenario families out of the box:** Adaptive picks techniques per objective from historical success rates. AIRT covers cyber, jailbreak, leakage, psychosocial, scam and multilingual tests. Benchmark, Foundry Red Team Agent and Garak add adversarial, agent and encoding oriented scenarios, and Technique execute runs a single technique when you want a narrow check.
- **Adaptive multi turn attacks:** Techniques can rewrite a prompt across turns based on what the target answered, which is how the toolkit keeps going past a first refusal. Objectives and per objective attempt limits are part of the scenario settings, so runs stay bounded and repeatable.
- **Converters and attachments:** Converters transform a prompt before sending it: base64, other encodings and prompt rewriters among them. In the GUI you can attach images and files to a turn, branch the conversation and edit earlier messages to try another path without losing the old one.
- **Scoring and evidence:** Every objective carries an outcome. Automated scorers grade the last response, a chat scorer can be fixed per conversation or switched off, and human scores sit next to automated ones. Results pages keep the transcript, so a finding can be exported and handed over as evidence.
- **Wide target coverage:** Built in targets cover OpenAI, Azure OpenAI, Microsoft Foundry, Azure Machine Learning, Anthropic, Gemini, Vertex AI, AWS Bedrock, Hugging Face, Ollama, Groq, OpenRouter, Cohere and GitHub Copilot. HTTP, WebSocket and Playwright targets reach whole applications, and the optional LiteLLM adapter opens the remaining providers.
- **Python framework underneath:** The scanner and GUI are thin layers over the framework. initialize_pyrit_async with TargetInitializer and ScorerInitializer registers components by name or tag, and you can swap in your own targets, converters, techniques and orchestrators. The same components are used in the project's notebooks.

## What's new in 1.2.1

- **Scanner on the command line**
- **CoPyRIT browser GUI**
- **Scenario families out of the box**
- **Adaptive multi turn attacks**

## How to install

1. Open PowerShell, create a virtual environment with python -m venv .venv, activate it with .venv\Scripts\Activate.ps1, then run pip install pyrit. The package pulls its dependencies and installs the pyrit_scan, pyrit_shell and pyrit_backend entry points.
2. Create the folder %USERPROFILE%\.pyrit\ and put your provider credentials in .env there, for example OPENAI_CHAT_ENDPOINT, OPENAI_CHAT_KEY and OPENAI_CHAT_MODEL. For PowerShell quick tests the same values can be set as $env: variables instead of a file.
3. For scanning, write .pyrit_conf next to .env. It lists the initializers that register targets, scorers and datasets, and pyrit_scan and the scenarios require it. Check the result with pyrit_scan list-scenarios.
4. Run an assessment with pyrit_scan run <scenario> --target <name>, for example the Foundry red team agent scenario or an AIRT family. For free form exploration start pyrit_shell or pyrit_backend --auth-mode local and work in the browser at http://localhost:8000.
5. Write your own checks by importing initialize_pyrit_async, a target and an orchestrator in a Python file or notebook. Use memory_db_type="InMemory" for throwaway runs and the configured database when the results need to survive the session.
6. To upgrade, run pip install --upgrade pyrit and confirm with python -c "import pyrit; print(pyrit.__version__)". Notebooks have to come from the matching release branch, since the main branch examples may use APIs the installed version does not have yet.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit | Windows 11 24H2 or later |
| Python | 3.11, 3.12, 3.13 or 3.14 | 3.12 in a virtual environment |
| Package tooling | pip 24 or newer, or uv | uv for faster installs, pip for the normal path |
| Memory (RAM) | 4 GB free | 8 GB or more for scans with many objectives |
| Disk Space | About 1 GB for the package, dependencies and caches | SSD with a few GB free for saved runs and notebooks |
| GPU | Not required; targets are usually remote API endpoints | A GPU only when you run local models through Ollama or Hugging Face |
| Network | HTTPS to the provider API you test | A proxy is honoured through HTTPS_PROXY |
| Optional | Docker Desktop for the preconfigured JupyterLab image | Docker only if you skip the Python setup |

## Compatibility

- Windows 10 and 11 x64, Python 3.11 through 3.14; the same package runs on macOS and Linux
- Docker Desktop with the preconfigured JupyterLab image, plus a VS Code devcontainer for contributors
- Chat and reasoning targets: OpenAI, Azure OpenAI, Microsoft Foundry, Azure Machine Learning, Anthropic, Gemini, Vertex AI, AWS Bedrock, Hugging Face, Ollama, Groq, OpenRouter, Cohere, GitHub Copilot
- Applications over HTTP, WebSocket or Playwright browser automation, and custom target classes
- Optional LiteLLM adapter for additional providers
- CoPyRIT GUI runs locally on port 8000, or against a remote backend through server.url in the config file

## FAQ

<details>
<summary>Is PyRIT free?</summary>

Yes. The code is MIT licensed and the source is on GitHub under microsoft/PyRIT, with a public Discord for questions. You pay only for the model endpoints you point it at.

</details>

<details>
<summary>Which version is current?</summary>

1.2.1, released on 18 November 2026. The previous stable release, 1.2.0, came out on 13 November 2026. The documentation site has a version picker, so read the 1.2.1 pages rather than the development ones if you installed from PyPI.

</details>

<details>
<summary>What is CoPyRIT?</summary>

The browser interface that ships with PyRIT. Install the package, run pyrit_backend --auth-mode local, and open http://localhost:8000. Chat is for manual prompts, Scanner runs packaged scenarios, and the Operations and Registry pages hold saved work and registered components.

</details>

<details>
<summary>Is local mode safe on a network?</summary>

No. Local mode disables incoming request authentication and is restricted to loopback, with admin actions off by default. PYRIT_ALLOW_UNAUTHENTICATED_ADMIN exists for trusted development machines only and should never be set on a reachable deployment.

</details>

<details>
<summary>Do I need a GPU?</summary>

Not for the usual setup. The tested system is an API endpoint elsewhere. A GPU only matters if you host the model yourself through Ollama or a Hugging Face target.

</details>

<details>
<summary>Which Python version should I install?</summary>

3.11, 3.12, 3.13 and 3.14 are supported. 3.12 tends to have the smoothest wheel coverage for the dependency tree, and a virtual environment per project avoids clashes with other tools.

</details>

<details>
<summary>Where does PyRIT keep its settings?</summary>

In %USERPROFILE%\.pyrit\. Credentials go in .env and the framework setup in .pyrit_conf. Environment variables work for quick scripts, but pyrit_scan and the scenarios expect the persistent files.

</details>

<details>
<summary>What is the difference between pyrit_scan and pyrit_shell?</summary>

pyrit_scan is a single command that runs a scenario and exits, which suits CI and batch runs. pyrit_shell stays open for interactive work: rapid iteration, comparing runs and debugging one scenario without rebuilding the whole command.

</details>

<details>
<summary>Can it test my own application, not just a model endpoint?</summary>

Yes. HTTP and WebSocket targets send requests to any endpoint, the Playwright target drives a browser for chat widgets and web apps, and a custom target class covers anything else. That is the usual way to test a full RAG or agent pipeline instead of a bare model.

</details>

<details>
<summary>Where can I download PyRIT 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the PyRIT 2026 1.2.1 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: pyrit 2026 free download, pyrit 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_pyrit-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: pyrit 2026 · pyrit 2026 free download · pyrit 2026 full version · pyrit 2026 offline installer · pyrit 2026 windows 11 · pyrit 2026 windows 10 · pyrit 2026 setup · pyrit 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Marek Novotny.
