# WebBlock Bedrock

An experimental Android-native mod for Minecraft Bedrock on LeviLauncher.

## Current milestone

This repository starts with the official LeviLauncher Android native-mod approach:
- Android ARM64 (`arm64-v8a`) native library
- Preloader SDK (`preload-native`)
- `.levipack` packaging
- GitHub Actions build artifact

**The in-game browser/block is not implemented yet.** A real Google/YouTube browser needs a safe bridge between Android WebView and Minecraft's in-game rendering/input. The native-mod loader alone does not provide a ready-made WebView widget. This starter deliberately does not pretend that the browser already works.

## Build

Push to GitHub or run the **Build WebBlock** workflow from the Actions tab. It builds an Android ARM64 `.levipack` and uploads it as an artifact.

Install the resulting package by opening it with LeviLauncher or using **Mods → Add Mod**.

## Compatibility

- LeviLauncher for Android
- ARM64 Android devices
- Minecraft Bedrock Android; compatibility with a particular game build must be tested in-game

## Safety

Test in an isolated Minecraft instance and back up worlds before enabling native mods. Only install builds you trust.
