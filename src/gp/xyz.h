#ifndef _LVIZ_GP_XYZ_H
#define _LVIZ_GP_XYZ_H

#include <glm/glm.hpp>

namespace lviz {
namespace gp {

using Vec = glm::vec3;

const Vec &VecUnset();

bool VecIsUnset(const Vec &vec);

glm::f32 VecMagnitude(const Vec &a);

glm::f32 VecDot(const Vec &a, const Vec &b);

Vec VecCrossed(const Vec &a, const Vec &b);

glm::f32 VecAngle(const Vec &a, const Vec &b);

glm::f32 VecAngleWithRef(const Vec &a, const Vec &b, const Vec &ref);

Vec VecNormalized(const Vec &a);

Vec VecAdded(const Vec &a, const Vec &b);

Vec VecSubtracted(const Vec &a, const Vec &b);

Vec VecMultiplied(const Vec &a, glm::f32 scale);

Vec VecDivided(const Vec &a, glm::f32 scale);

Vec VecNegated(const Vec &a);

using Pnt = Vec;

glm::f32 PntDistance(const Pnt &a, const Pnt &b);

glm::f32 PntDistance2(const Pnt &a, const Pnt &b);

} // namespace gp
} // namespace lviz

#endif
