# plugintemplate\_pi README

A minimal OpenCPN plugin template providing the essential functionality
required to build, load and run a plugin within OpenCPN.

## Purpose

The project has been intentionally stripped down to most basic foundation,
removing application-specific features and unnecessary functionality.

Its primary purpose is to serve as a clean starting point for developing
new OpenCPN plugins, allowing developers to focus on implementing their
own features without having to build the plugin infrastructure from scratch.

The template retains the basic plugin structure, initialization,
integration with the OpenCPN plugin API, configuration and build system
support.

## Supported Platforms

The plugin is developed primarily on MX Linux 23.6 and is intended to support both:

* Linux flatpak
* Windows 10 and Windows 11

Platform-specific builds and testing may be required.

## OpenCPN Plugin API

This project intentionally targets OpenCPN Plugin API 1.21, using the latest available API interface rather than maintaining compatibility with older API versions.

It is intended for use with OpenCPN versions that support Plugin API 1.21 or later. Compatibility with older OpenCPN versions is not a project goal.

## Intended Use

This project is primarily intended for personal use and as a foundation for the author's own plugin development.

However, it is also made available to anyone who may find it useful as a starting point for their own OpenCPN plugin projects.

The template is intentionally kept simple. It does not provide any specific navigation, weather, AIS or other end-user functionality. All such functionality is expected to be implemented by any project derived from this template.

## Copyright and licensing

This software is Copyright (c) ekeimaja 2026. It is distributed
under the terms of the Gnu Public License version 3 or, at your option,
any later version. See the file COPYING for details.

The documentation in the directory manual is distributed using a
CC BY-SA 4.0 license.

The software contains open-source licensed files under different licenses
including Expat, Apache-2  and Libpng. See the source files for details.