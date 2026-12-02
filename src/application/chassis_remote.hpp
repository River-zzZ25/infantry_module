/**
 * @file chassis_remote.hpp
 * @author River-zzZ (silver250928@outlook.com)
 * @brief 底盘模块处理遥控器数据
 * @version 0.1
 * @date 2026-12-02
 *
 * @copyright Copyright (c) 2026 RobotPilots-SZU
 *
 */

#pragma once

#include "chassis.hpp"
#include "ramen.hpp"
#include <drivers/remote.h>

namespace breeze::chassis::remote
{

/**
 * @brief 拉取遥控器最新值
 *
 */
extern ramen::Puller<rc_sensor_t> RemoteInfo;

/**
 * @brief 更新底盘目标值
 *
 * @param info
 */
Control::Target ChassisTargetUpdate(rc_sensor_t info);

}; // namespace breeze::chassis::remote