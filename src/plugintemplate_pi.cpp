/******************************************************************************
 *
 * Project:  OpenCPN
 * Purpose:  Plugin Template
 * Author:   ekeimaja
 *
 ***************************************************************************
 *   Copyright (C) 2026 by ekeimaja                                        *
 *   $EMAIL$                                                               *
 *                                                                         *
 *   This program is free software; you can redistribute it and/or modify  *
 *   it under the terms of the GNU General Public License as published by  *
 *   the Free Software Foundation; either version 2 of the License, or     *
 *   (at your option) any later version.                                   *
 *                                                                         *
 *   This program is distributed in the hope that it will be useful,       *
 *   but WITHOUT ANY WARRANTY; without even the implied warranty of        *
 *   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the         *
 *   GNU General Public License for more details.                          *
 *                                                                         *
 *   You should have received a copy of the GNU General Public License     *
 *   along with this program; if not, write to the                         *
 *   Free Software Foundation, Inc.,                                       *
 *   59 Temple Place - Suite 330, Boston, MA  02111-1307, USA.             *
 ***************************************************************************
 */

#include "wx/wxprec.h"

#ifndef WX_PRECOMP
#include "wx/wx.h"
#endif

#include "plugintemplate_pi.h"

extern "C" DECL_EXP opencpn_plugin* create_pi(void* ppimgr)
{
    return new PluginTemplatePi(ppimgr);
}

extern "C" DECL_EXP void destroy_pi(opencpn_plugin* p)
{
    delete p;
}

PluginTemplatePi::PluginTemplatePi(void* ppimgr)
    : opencpn_plugin_121(ppimgr)
{
}

PluginTemplatePi::~PluginTemplatePi()
{
}

int PluginTemplatePi::Init()
{
    m_host_api = GetHostApi();

    m_api_121 =
        std::dynamic_pointer_cast<HostApi121>(m_host_api);

    if (!m_api_121) {
        wxLogError(
            "OpenCPN HostAPI 1.21 unavailable"
        );
        return 0;
    }

    return 0;
}

bool PluginTemplatePi::DeInit()
{
    m_api_121.reset();
    m_host_api.reset();

    return true;
}

int PluginTemplatePi::GetAPIVersionMajor() { return atoi(API_VERSION); }

int PluginTemplatePi::GetAPIVersionMinor() {
  std::string v(API_VERSION);
  size_t dotpos = v.find('.');
  return atoi(v.substr(dotpos + 1).c_str());
}
int PluginTemplatePi::GetPlugInVersionMajor() { return PLUGIN_VERSION_MAJOR; }
int PluginTemplatePi::GetPlugInVersionMinor() { return PLUGIN_VERSION_MINOR; }
int PluginTemplatePi::GetPlugInVersionPatch() { return PLUGIN_VERSION_PATCH; }
int PluginTemplatePi::GetPlugInVersionPost() { return PLUGIN_VERSION_TWEAK; }
const char* PluginTemplatePi::GetPlugInVersionPre() { return PKG_PRERELEASE; }
const char* PluginTemplatePi::GetPlugInVersionBuild() { return PKG_BUILD_INFO; }
wxString PluginTemplatePi::GetCommonName() { return PLUGIN_API_NAME; }
wxString PluginTemplatePi::GetShortDescription() { return PKG_SUMMARY; }
wxString PluginTemplatePi::GetLongDescription() { return PKG_DESCRIPTION; }