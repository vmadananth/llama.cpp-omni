#pragma once

namespace omni {
namespace flow {
enum class T2WVersion { O45, O5 };

struct T2WConfig {
    T2WVersion version = T2WVersion::O45;
    int n_timesteps = 10;
    float temperature = 1.0f;
    // Plain configs follow the Python reference crop for parity tests.
    bool preserve_o5_prompt = false;
    // Use the step count the prompt cache was built with instead of n_timesteps.
    bool steps_from_cache = false;

    static T2WConfig deployment_defaults(T2WVersion version = T2WVersion::O45) {
        T2WConfig config;
        config.version = version;
        config.n_timesteps = 5;
        config.preserve_o5_prompt = version == T2WVersion::O5;
        config.steps_from_cache = true;
        return config;
    }
};
} // namespace flow
} // namespace omni
