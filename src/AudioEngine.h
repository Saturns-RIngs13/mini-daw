#pragma once

#include <JuceHeader.h>

/*
  Minimal audio engine stub that opens the default audio device and supplies
  a silent audio callback. Replace or extend this with real mixing/playback code.
*/
class AudioEngine : private juce::AudioIODeviceCallback
{
public:
    AudioEngine();
    ~AudioEngine() override;

    void start();
    void stop();

private:
    // AudioIODeviceCallback implementation (we output silence for now)
    void audioDeviceIOCallback (const float** /*inputChannelData*/, int /*numInputChannels*/,
                                float** outputChannelData, int numOutputChannels,
                                int numSamples) override;

    void audioDeviceAboutToStart (juce::AudioIODevice* /*device*/) override {}
    void audioDeviceStopped() override {}

    juce::AudioDeviceManager deviceManager;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (AudioEngine)
};