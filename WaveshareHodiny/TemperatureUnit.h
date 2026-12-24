#pragma once

inline float toDisplayTemperature(float celsius, bool useFahrenheit) {
  if (useFahrenheit) {
    return celsius * 9.0f / 5.0f + 32.0f;
  }
  return celsius;
}

inline const char *tempUnit(bool useFahrenheit) {
  return useFahrenheit ? "°F" : "°C";
}
