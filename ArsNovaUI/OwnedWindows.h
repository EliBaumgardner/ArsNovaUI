#pragma once

#include <juce_gui_basics/juce_gui_basics.h>
#include <ArsNovaUI/PopupWindow.h>

/*
    Keeps pop-up windows in front of the window containing their owner. On macOS a pop-up
    attaches as a native child until it closes or its launcher releases it. Other platforms
    use the launcher's usual window ordering.
*/

namespace ArsNovaUI
{

namespace OwnedWindows
{

void show   (ArsNovaUI::PopupWindowLauncher& launcher, juce::Component& origin);
void show   (ArsNovaUI::PopupWindowLauncher& launcher, juce::Component& origin, const ArsNovaUI::PopupWindowLauncher::ContentFactory& factory);
void release(ArsNovaUI::PopupWindowLauncher& launcher);

void keepInFront(juce::Component& window, juce::Component& owner);
void release    (juce::Component& window);

}

}
