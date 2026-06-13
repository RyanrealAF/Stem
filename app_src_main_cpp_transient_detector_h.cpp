#ifndef TRANSIENT_DETECTOR_H
#define TRANSIENT_DETECTOR_H

#include <vector>
#include <cmath>

class TransientDetector {
public:
    TransientDetector(float threshold) : sensitivity(threshold) {}
    
    // Returns true if an onset is detected
    bool process(const float* buffer, int32_t numFrames) {
        float currentEnergy = 0.0f;
        for (int i = 0; i < numFrames; ++i) {
            currentEnergy += buffer[i] * buffer[i];
        }
        currentEnergy /= numFrames;
        
        // Difference thresholding
        bool isOnset = (currentEnergy > lastEnergy * sensitivity);
        lastEnergy = currentEnergy;
        return isOnset;
    }

private:
    float sensitivity;
    float lastEnergy = 0.0f;
};

#endif
A see