#pragma once

#include "mik_lib/utils/common.hpp"
#include "mik_lib/utils/problem.hpp"

namespace mik_lib {

class problem_data {
   public:
    problem_data() = default;

    problem_data(const InverseKinematicsProblem &problem);

    // Pinocchio model data for the associated model
    data_t model_data;

    // Whether the program was successful or not
    bool success = false;

    // Configuration vector iterate
    vector_t q;
    // Tangent-space step direction
    vector_t dq;

    // Task errors partitioned by priority
    std::vector<vector_t> e;
    // Task jacobian partitioned by priority
    std::vector<matrix_t> J;
};

void evaluate_problem_data(InverseKinematicsProblem &problem,
                           problem_data &data);

}  // namespace mik_lib
