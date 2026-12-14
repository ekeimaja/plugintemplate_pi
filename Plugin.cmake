# ~~~
# Summary:      Local, non-generic plugin setup
# Copyright (c) 2026 ekeimaja
# License:      GPLv3+
# ~~~

# This program is free software; you can redistribute it and/or modify
# it under the terms of the GNU General Public License as published by
# the Free Software Foundation; either version 3 of the License, or
# (at your option) any later version.


# -------- Options ----------

# This project is merely a development template.
# No OpenCPN Cloudsmith package repositories are configured.
# Add custom repositories here if package distribution is required.


#
# -------  Plugin setup --------
#
set(PKG_NAME PluginTemplate_pi)
set(PKG_VERSION 1.0.0) # Major.Minor.Patch
set(PKG_PRERELEASE "")  # Empty, or a tag like 'beta'

set(DISPLAY_NAME PluginTemplate)    # Dialogs, installer artifacts, ...

set(PLUGIN_API_NAME PluginTemplate) # As of GetCommonName() in plugin API

set(PKG_SUMMARY "Empty template for plugin creation")

set(PKG_DESCRIPTION [=[
A minimal OpenCPN plugin template providing only the essential 
functionality required to build, load and run a plugin within 
OpenCPN. Its primary purpose is to serve as a clean starting 
point for developing new OpenCPN plugins. This project is 
primarily intended for personal use and as a foundation for 
the author's own plugin development. However, it is also made
available to anyone who may find it useful as a starting 
point for their own OpenCPN plugin projects.
]=])

set(PKG_AUTHOR "ekeimaja")
set(PKG_IS_OPEN_SOURCE "yes")
set(PKG_HOMEPAGE https://github.com/ekeimaja/plugintemplate_pi)
set(PKG_INFO_URL https://github.com/ekeimaja/plugintemplate_pi)

set(SRC
    src/plugintemplate_pi.h
    src/plugintemplate_pi.cpp
)

set(PKG_API_LIB api-21)

# Minimum version which should be loaded. Ignored if api < 22.
# Allows plugins using functions from 1.22+ API to be loaded by
# hosts only supporting 1.21; plugins then needs to check if host
# supports 1.22+ before using such functions.
## set(MIN_API_VERSION 1.21)

macro(late_init)
  # Perform initialization after the PACKAGE_NAME library, compilers
  # and ocpn::api is available.
  if (APPLE)
    target_compile_definitions(${PACKAGE_NAME} PUBLIC OCPN_GHC_FILESYSTEM)
  endif ()
endmacro ()

macro(add_plugin_libraries)
  # No additional libraries required by the minimal plugin template
endmacro ()
