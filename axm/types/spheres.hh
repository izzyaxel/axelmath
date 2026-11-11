#pragma once

#include "../concepts.hh"

#include "vec3s.hh"

#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmaybe-uninitialized"
#endif
namespace axm
{
  template <IsNumeric T>
  struct sphere
  {
    sphere() = default;

    sphere(const T radius, const vec3<T>& position)
    {
      this->radius = radius;
      this->position = position;
    }

    Pure UseResult CannotFail
    auto operator == (const sphere& other) const -> bool
    {
      return this->radius == other.radius && this->position == other.position;
    }

    Pure UseResult CannotFail
    auto move(const vec3<T>& offset) const -> sphere
    {
      return {this->radius, this->position + offset};
    }

    Pure UseResult CannotFail
    auto setPosition(const vec3<T>& pos) const -> sphere
    {
      return {this->radius, pos};
    }

    Pure UseResult CannotFail
    auto getRadius() const -> T
    {
      return this->radius;
    }

    Pure UseResult CannotFail
    auto getDiameter() const -> T
    {
      return this->radius * T(2);
    }

    Pure UseResult CannotFail
    auto getPosition() const -> vec3<T>
    {
      return this->position;
    }

  private:
    T radius{};
    vec3<T> position{};
  };
}
#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC diagnostic pop
#endif
