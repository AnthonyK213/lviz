#include "bind.h"

#include "../gp/ax1.h"
#include "../gp/ax2.h"
#include "../gp/xyz.h"

void lviz::bind::BindGP(lua_State *L) {
  luabridge::getGlobalNamespace(L)
      .beginNamespace("lviz")
      .beginNamespace("gp")
      // Register Pnt before Vec so both share Vec's metatable.
      .beginClass<gp::Pnt>("Pnt")
      .addConstructor<void(), void(const glm::vec3 &),
                      void(float, float, float)>()
      .endClass()
      .beginClass<gp::Vec>("Vec")
      .addConstructor<void(), void(const glm::vec3 &),
                      void(float, float, float)>()
      .addProperty("x", &gp::Vec::x)
      .addProperty("y", &gp::Vec::y)
      .addProperty("z", &gp::Vec::z)
      .addFunction("IsUnset", &gp::VecIsUnset)
      .addFunction("Magnitude", &gp::VecMagnitude)
      .addFunction("Added", &gp::VecAdded)
      .addFunction("Subtracted", &gp::VecSubtracted)
      .addFunction("Multiplied", &gp::VecMultiplied)
      .addFunction("Divided", &gp::VecDivided)
      .addFunction("Negated", &gp::VecNegated)
      .addFunction("Dot", &gp::VecDot)
      .addFunction("Crossed", &gp::VecCrossed)
      .addFunction("Angle", &gp::VecAngle)
      .addFunction("AngleWithRef", &gp::VecAngleWithRef)
      .addFunction("Normalized", &gp::VecNormalized)
      .addFunction("Distance", &gp::PntDistance)
      .addFunction("Distance2", &gp::PntDistance2)
      .endClass()
      .beginClass<gp::Ax1>("Ax1")
      .addConstructor<void(), void(const gp::Pnt &, const gp::Vec &)>()
      .addFunction("Location", &gp::Ax1::Location)
      .addFunction("Direction", &gp::Ax1::Direction)
      .endClass()
      .beginClass<gp::Ax2>("Ax2")
      .addConstructor<void(), void(const gp::Pnt &, const gp::Vec &),
                      void(const gp::Pnt &, const gp::Vec &, const gp::Vec &)>()
      .addFunction("Axis", &gp::Ax2::Axis)
      .addFunction("Location", &gp::Ax2::Location)
      .addFunction("Direction", &gp::Ax2::Direction)
      .addFunction("XDirection", &gp::Ax2::XDirection)
      .addFunction("YDirection", &gp::Ax2::YDirection)
      .addFunction("ToWorld", &gp::Ax2::ToWorld)
      .addFunction("ToLocal", &gp::Ax2::ToLocal)
      .endClass()
      .endNamespace()
      .endNamespace();
}
