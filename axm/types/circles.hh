#pragma once

#include "../aliases.hh"
#include "../concepts.hh"

#include "vec2s.hh"

#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmaybe-uninitialized"
#endif
namespace axm
{

  template <IsNumeric T>
  struct circle
  {
    circle() = default;

    circle(const T radius, const vec2<T>& position)
    {
      this->radius = radius;
      this->position = position;
    }

    Pure UseResult CannotFail
    auto operator == (const circle& other) const -> bool
    {
      return this->radius == other.radius && this->position == other.position;
    }

    Pure UseResult CannotFail
    auto move(const vec2<T>& offset) const -> circle
    {
      return {this->radius, this->position + offset};
    }

    Pure UseResult CannotFail
    auto setPosition(const vec2<T>& pos) const -> circle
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
    auto getPosition() const -> vec2<T>
    {
      return this->position;
    }

  private:
    T radius;
    vec2<T> position;
  };
}
#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC diagnostic pop
#endif
