package com.buildwhilebleeding.audio

class AudioEngine {
    companion object {
        init { System.loadLibrary("audio-engine") }
    }

    external fun startEngine()
    external fun stopEngine()
    external fun setProcessingMode(mode: Int) // 0: Batch, 1: Real-time
}