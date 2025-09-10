#pragma once
#include "mik_lib/utils/common.hpp"
#include "mik_lib/utils/problem.hpp"

namespace mik_lib {

class inverse_kinematics_visitor {
   public:
    inverse_kinematics_visitor() = default;

    virtual bool update_error() const { return true; }

    virtual bool update_jacobian() const { return true; }

    virtual bool should_stop(const InverseKinematicsProblem& mik_lib,
                             const std::vector<vector_t>& e,
                             const vector_t& dq) const {
        // Assess priority 0 tolerances
        if (e[0].squaredNorm() < 1e-4) return true;
        return false;
    }
};

class default_inverse_kinematics_visitor : public inverse_kinematics_visitor {};

}  // namespace mik_lib