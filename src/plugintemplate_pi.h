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

#ifndef PLUGINTEMPLATE_PI_H
#define PLUGINTEMPLATE_PI_H

#include "wx/wxprec.h"

#ifndef WX_PRECOMP
#include "wx/wx.h"
#endif

#include "ocpn_plugin.h"
#include "config.h"

class PluginTemplatePi : public opencpn_plugin_121
{
public:
    explicit PluginTemplatePi(void* ppimgr);
    ~PluginTemplatePi() override;

    // Plugin lifecycle
    int Init() override;
    bool DeInit() override;

    // OpenCPN Plugin API version
    int GetAPIVersionMajor() override;
    int GetAPIVersionMinor() override;

    // Plugin version
    int GetPlugInVersionMajor() override;
    int GetPlugInVersionMinor() override;
    int GetPlugInVersionPatch() override;
    int GetPlugInVersionPost() override;

    const char* GetPlugInVersionPre() override;
    const char* GetPlugInVersionBuild() override;

    // Plugin information
    wxString GetCommonName() override;
    wxString GetShortDescription() override;
    wxString GetLongDescription() override;

private:

  std::shared_ptr<HostApi> m_host_api;
  std::shared_ptr<HostApi121> m_api_121;

};

#endif // PLUGINTEMPLATE_PI_H
