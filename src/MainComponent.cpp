#include "MainComponent.h"

MainComponent::MainComponent()
{
    titleLabel.setText ("mini-daw", juce::dontSendNotification);
    titleLabel.setJustificationType (juce::Justification::centred);
    addAndMakeVisible (titleLabel);

    setSize (800, 600);
}

MainComponent::~MainComponent() = default;

void MainComponent::paint (juce::Graphics& g)
{
    g.fillAll (juce::Colours::darkslategrey);
    // Add more painting here as you extend the UI.
}

void MainComponent::resized()
{
    auto r = getLocalBounds();
    titleLabel.setBounds (r.removeFromTop (40).reduced (8));
}