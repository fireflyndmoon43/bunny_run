#pragma once
#include <cmath>

/**
 * MiniAD -- Kinematic Bicycle Model
 * 
 * State variables  : x, y (position), psi (heading angle), v (speed)
 * Control inputs   : delta (front wheel steering angle), a (acceleration)

 * Front wheel
 *   |  \  delta
 *   |   \
 *  [F]   -->  v
 *   |
 *   |   L (wheelbase)
 *   |
 *  [R]
 *  Rear wheel
 */

struct VehicleState {
    double x;    // Global X position (m)
    double y;    // Global Y position (m)
    double psi;  // Heading angle (rad), 0 = East, positive = counter-clockwise
    double v;    // Speed (m/s)
    double psi_dot;     // Yaw rate (rad/s) - how fast heading is changing
};

struct VehicleControl {
    double delta; // Front wheel steering angle (rad), positive = left turn
    double a;     // Acceleration (m/s^2), negative = braking
};


struct VehicleParams {
    double L         = 2.7;  // Wheelbase (m)
    double v_max     = 20.0; // Maximum speed (m/s), ~72 km/h
    double v_min     = 0.0;  // Minimum speed (set negative to allow reversing)
    double a_max     = 3.0;  // Maximum acceleration magnitude (m/s^2)
    double delta_max = 0.6;  // Maximum steering angle (rad), ~34 deg

    void validate() const {
        assert(L         > 0.0  && "Wheelbase must be positive");
        assert(v_max     > 0.0  && "v_max must be positive");
        assert(v_min     <= v_max && "v_min must be <= v_max");
        assert(a_max     > 0.0  && "a_max must be positive");
        assert(delta_max > 0.0  && delta_max < M_PI / 2.0
               && "delta_max must be in (0, pi/2)");
    }
};

class VehicleModel {
public:
    explicit VehicleModel(const VehicleParams& params = VehicleParams{})
        : params_(params) { params_.validate(); }

    /**
     * Advance the vehicle state by one time step using Euler integration.
     * 
     * Kinematic equations:
     *  x_dot = v * cos(psi)
     *  y_dot = v * sin(psi)
     *  psi_dot = v / L * tan(delta)
     *  v_dot = a
     *
     *  @param state Current vehicle state
     *  @param state
     */


}