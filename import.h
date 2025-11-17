#pragma once
//import ImGui
#define IMGUI_DEFINE_MATH_OPERATORS
#include "imgui/imgui.h"
#include "imgui/imconfig.h"
#include "imgui/imgui_impl_dx11.h"
#include "imgui/imgui_impl_win32.h"
#include "imgui/imgui_internal.h"
#include "imgui/imstb_rectpack.h"
#include "imgui/imstb_textedit.h"
#include "imgui/imstb_truetype.h"

//import ImNodes
#include "imnodes/imnodes.h"
#include "imnodes/imnodes_internal.h"

//import D3D11
#include <d3d11.h>
#pragma comment(lib, "d3d11.lib")