#include <oboe/Oboe.h>
#include <jni.h>

using namespace oboe;

class AudioCallback : public AudioStreamDataCallback {
public:
    DataCallbackResult onAudioReady(AudioStream *stream, void *audioData, int32_t numFrames) override {
        float *floatData = static_cast<float *>(audioData);
        // DSP Kernel: FFT / Feature extraction logic here.
        return DataCallbackResult::Continue;
    }
};

static AudioCallback callback;
static std::shared_ptr<AudioStream> stream;

extern "C" JNIEXPORT void JNICALL
Java_com_buildwhilebleeding_audio_AudioEngine_startEngine(JNIEnv *env, jobject instance) {
    AudioStreamBuilder builder;
    builder.setDirection(Direction::Input)
           ->setFormat(AudioFormat::Float)
           ->setChannelCount(ChannelCount::Mono)
           ->setDataCallback(&callback)
           ->openStream(stream);
    stream->requestStart();
}