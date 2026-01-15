#pragma once

#include <JuceHeader.h>

/*
  Lightweight Track model. Expand with audio buffers, automation, clips, etc.
*/
class Track
{
public:
    explicit Track (const juce::String& name = "Track");

    void setName (const juce::String& newName)   { trackName = newName; }
    juce::String getName() const                 { return trackName; }

    void setVolume (float v)                     { volume = juce::jlimit (0.0f, 2.0f, v); }
    float getVolume() const                      { return volume; }

private:
    juce::String trackName;
    float volume = 1.0f;
};