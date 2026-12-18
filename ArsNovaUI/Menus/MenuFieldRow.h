#pragma once

#include <ArsNovaUI/Editors/LabeledEditor.h>
#include <ArsNovaUI/Theme/Theme.h>

/*
    Lays out a labelled number field in a pop-up menu. The label clears the tick column
    and the value sits at the right edge. Scrolling over the field steps its value.
*/

namespace ArsNovaUI
{

class MenuFieldRow : public ArsNovaUI::LabeledEditor
{
public:

    explicit MenuFieldRow(juce::UndoManager& undoManager);

    void resized() override;

    static constexpr int edgeInset     = static_cast<int>(ArsNovaUI::Theme::popupMenuItemInset + ArsNovaUI::Theme::popupMenuTextInset);
    static constexpr int tickGutter    = ArsNovaUI::Theme::popupMenuItemHeight - static_cast<int>(ArsNovaUI::Theme::popupMenuItemGap * 2.0f);
    static constexpr int labelInset    = edgeInset + tickGutter - ArsNovaUI::Theme::popupMenuPadding;

    static constexpr float controlWidthRatio  = 0.36f;
    static constexpr float controlHeightRatio = 0.72f;

    static constexpr int controlWidth  = static_cast<int>(ArsNovaUI::Theme::menuContentWidth * controlWidthRatio);
    static constexpr int controlHeight = static_cast<int>(ArsNovaUI::Theme::popupMenuItemHeight * controlHeightRatio);
};

}
