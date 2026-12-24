#include "TemperatureUnit.h"
#include <cassert>
#include <cmath>
#include <cstring>

int main() {
  assert(std::strcmp(tempUnit(false), "°C") == 0);
  assert(std::fabs(toDisplayTemperature(0.0f, false) - 0.0f) < 0.001f);
  assert(std::fabs(toDisplayTemperature(20.5f, false) - 20.5f) < 0.001f);

  assert(std::strcmp(tempUnit(true), "°F") == 0);
  assert(std::fabs(toDisplayTemperature(0.0f, true) - 32.0f) < 0.001f);
  assert(std::fabs(toDisplayTemperature(100.0f, true) - 212.0f) < 0.001f);
  assert(std::fabs(toDisplayTemperature(-40.0f, true) - (-40.0f)) < 0.001f);
  assert(std::fabs(toDisplayTemperature(20.0f, true) - 68.0f) < 0.001f);
  return 0;
}
