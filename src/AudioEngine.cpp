#include "AudioEngine.h"

AudioEngine::AudioEngine()
{
    // Default device manager initialization
    juce::String err = deviceManager.initialise (0, 2, nullptr, true);
    if (err.isNotEmpty())
        DBG ("AudioDeviceManager init error: " << err);
}

AudioEngine::~AudioEngine()
{
    stop();
    deviceManager.closeAudioDevice();
}

void AudioEngine::start()
{
    deviceManager.addAudioCallback (this);
}

void AudioEngine::stop()
{
    deviceManager.removeAudioCallback (this);
}

void AudioEngine::audioDeviceIOCallback (const float** /*inputChannelData*/, int /*numInputChannels*/,
                                         float** outputChannelData, int numOutputChannels,
                                         int numSamples)
{
    // Produce silence for now
    for (int chan = 0; chan < numOutputChannels; ++chan)
    {
        if (auto* out = outputChannelData[chan])
            juce::FloatVectorOperations::clear (out, numSamples);
    }
}