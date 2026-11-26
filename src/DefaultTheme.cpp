#include "DefaultTheme.h"

namespace ofxImGui
{
    
    
    void DefaultTheme::setup()
    {
        ofColor col_main_text = ofColor::fromHex(0xdbede2);
        ofColor col_main_head = ofColor::fromHex(0xd12d49);
        ofColor col_main_area = ofColor::fromHex(0x333844);
        ofColor col_win_popup = ofColor::fromHex(0x77c4d3);
        ofColor col_win_backg = ofColor::fromHex(0x21232b);

        ImVec4 col_main_text_im(col_main_text.r / 255.0f, col_main_text.g / 255.0f, col_main_text.b / 255.0f, 1.0f);
        ImVec4 col_main_head_im(col_main_head.r / 255.0f, col_main_head.g / 255.0f, col_main_head.b / 255.0f, 1.0f);
        ImVec4 col_main_area_im(col_main_area.r / 255.0f, col_main_area.g / 255.0f, col_main_area.b / 255.0f, 1.0f);
        ImVec4 col_win_popup_im(col_win_popup.r / 255.0f, col_win_popup.g / 255.0f, col_win_popup.b / 255.0f, 1.0f);
        ImVec4 col_win_backg_im(col_win_backg.r / 255.0f, col_win_backg.g / 255.0f, col_win_backg.b / 255.0f, 1.0f);
        
        ImGuiStyle* style = &ImGui::GetStyle();
        
        style->WindowMinSize = ImVec2(160, 65);
        style->FramePadding = ImVec2(4, 2);
        style->ItemSpacing = ImVec2(6, 2);
        style->ItemInnerSpacing = ImVec2(6, 4);
        style->Alpha = 1.0f;
        style->WindowRounding = 0.0f;
        style->FrameRounding = 0.0f;
        style->IndentSpacing = 6.0f;
        style->ItemInnerSpacing = ImVec2(2, 4);
        style->ColumnsMinSpacing = 50.0f;
        style->GrabMinSize = 14.0f;
        style->GrabRounding = 0.0f;
        style->ScrollbarSize = 12.0f;
        style->ScrollbarRounding = 0.0f;
        
        style->Colors[ImGuiCol_Text] = ImVec4(col_main_text_im.x,col_main_text_im.x,col_main_text_im.z, 1.00f);
        style->Colors[ImGuiCol_TextDisabled] = ImVec4(col_main_text_im.x,col_main_text_im.x,col_main_text_im.z, 0.58f);
        style->Colors[ImGuiCol_WindowBg] = ImVec4(col_win_backg_im.x,col_win_backg_im.y,col_win_backg_im.z, 0.70f);
        style->Colors[ImGuiCol_ChildBg] = ImVec4(col_main_area_im.x, col_main_area_im.y, col_main_area_im.z, 0.58f);
        style->Colors[ImGuiCol_Border] = ImVec4(col_win_backg_im.x,col_win_backg_im.y,col_win_backg_im.z, 0.00f);
        style->Colors[ImGuiCol_BorderShadow] = ImVec4(col_win_backg_im.x,col_win_backg_im.y,col_win_backg_im.z, 0.00f);
        style->Colors[ImGuiCol_FrameBg] = ImVec4(col_main_area_im.x, col_main_area_im.y, col_main_area_im.z, 1.00f);
        style->Colors[ImGuiCol_FrameBgHovered] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 0.78f);
        style->Colors[ImGuiCol_FrameBgActive] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 1.00f);
        style->Colors[ImGuiCol_TitleBg] = ImVec4(col_main_area_im.x, col_main_area_im.y, col_main_area_im.z, 1.00f);
        style->Colors[ImGuiCol_TitleBgCollapsed] = ImVec4(col_main_area_im.x, col_main_area_im.y, col_main_area_im.z, 0.75f);
        style->Colors[ImGuiCol_TitleBgActive] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 1.00f);
        style->Colors[ImGuiCol_MenuBarBg] = ImVec4(col_main_area_im.x, col_main_area_im.y, col_main_area_im.z, 0.47f);
        style->Colors[ImGuiCol_ScrollbarBg] = ImVec4(col_main_area_im.x, col_main_area_im.y, col_main_area_im.z, 1.00f);
        style->Colors[ImGuiCol_ScrollbarGrab] = ImVec4(col_win_popup_im.x, col_win_popup_im.y, col_win_popup_im.z, 0.21f);
        style->Colors[ImGuiCol_ScrollbarGrabHovered] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 0.78f);
        style->Colors[ImGuiCol_ScrollbarGrabActive] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 1.00f);
        style->Colors[ImGuiCol_CheckMark] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 0.80f);
        style->Colors[ImGuiCol_SliderGrab] = ImVec4(col_win_popup_im.x, col_win_popup_im.y, col_win_popup_im.z, 0.14f);
        style->Colors[ImGuiCol_SliderGrabActive] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 1.00f);
        style->Colors[ImGuiCol_Button] = ImVec4(col_win_popup_im.x, col_win_popup_im.y, col_win_popup_im.z, 0.14f);
        style->Colors[ImGuiCol_ButtonHovered] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 0.86f);
        style->Colors[ImGuiCol_ButtonActive] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 1.00f);
        style->Colors[ImGuiCol_Header] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 0.76f);
        style->Colors[ImGuiCol_HeaderHovered] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 0.86f);
        style->Colors[ImGuiCol_HeaderActive] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 1.00f);
        style->Colors[ImGuiCol_ResizeGrip] = ImVec4(col_win_popup_im.x, col_win_popup_im.y, col_win_popup_im.z, 0.04f);
        style->Colors[ImGuiCol_ResizeGripHovered] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 0.78f);
        style->Colors[ImGuiCol_ResizeGripActive] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 1.00f);
        style->Colors[ImGuiCol_PlotLines] = ImVec4(col_main_text_im.x,col_main_text_im.x,col_main_text_im.z, 0.63f);
        style->Colors[ImGuiCol_PlotLinesHovered] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 1.00f);
        style->Colors[ImGuiCol_PlotHistogram] = ImVec4(col_main_text_im.x,col_main_text_im.x,col_main_text_im.z, 0.63f);
        style->Colors[ImGuiCol_PlotHistogramHovered] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 1.00f);
        style->Colors[ImGuiCol_TextSelectedBg] = ImVec4(col_main_head_im.x, col_main_head_im.y, col_main_head_im.z, 0.43f);
        style->Colors[ImGuiCol_PopupBg] = ImVec4(col_win_backg_im.x,col_win_backg_im.y,col_win_backg_im.z, 0.92f);
        style->Colors[ImGuiCol_ModalWindowDimBg] = ImVec4(col_main_area_im.x, col_main_area_im.y, col_main_area_im.z, 0.73f);
        
    }
}

