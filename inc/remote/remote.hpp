/**
 * @file remote.hpp
 * @author River-zzZ (silver250928@outlook.com)
 * @brief 读取遥控器数据并转换
 * @version 0.2.0
 * @date 2026-11-27
 *
 * @copyright Copyright (c) 2026 RobotPilots-SZU
 *
 */
#pragma once

#include <drivers/remote.h>
#include <ramenx.hpp>
#include <zephyr/device.h>

namespace breeze::remote
{

/**
 * @brief 可供拉取的遥控器最新值
 *
 */
extern ramen::Pullable<rc_sensor_t> RemoteValue;

/**
 * @brief 更新遥控器数据
 *
 * @param dev 遥控器设备指针
 */
void RemoteValueUpdate(const struct device* dev);

} // namespace breeze::remote
