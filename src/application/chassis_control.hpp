/**
 * @file chassis_control.hpp
 * @author River-zzZ (silver250928@outlook.com)
 * @brief 底盘总控模块
 * @version 0.1
 * @date 2026-12-02
 *
 * @copyright Copyright (c) 2026 RobotPilots-SZU
 *
 */
#pragma once

#include "chassis_remote.hpp"

namespace breeze::chassis::control
{

/**
 * @brief 更新底盘电机目标值
 *
 * @param target 底盘目标
 */
void MotorTargetUpdate(Control::Target target);

} // namespace breeze::chassis::control