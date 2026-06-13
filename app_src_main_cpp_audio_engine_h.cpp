#ifndef AUDIO_ENGINE_H
#define AUDIO_ENGINE_H

#include <oboe/Oboe.h>

class AudioEngine {
public:
    void start();
    void stop();
    // Entry point for spectral analysis
    void processBuffer(float* buffer, int32_t numFrames);
};

#endif