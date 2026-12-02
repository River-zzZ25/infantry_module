#include "remote.hpp"

namespace breeze::remote
{

#pragma region Storage

// 遥控器值
rc_sensor_t RemoteInfo;

#pragma endregion

#pragma region Function

/**
 * @brief 可供拉取的遥控器最新值
 *
 */
ramen::Pullable<rc_sensor_t> RemoteValue = [](rc_sensor_t& value) { value = RemoteInfo; };

/**
 * @brief 更新遥控器数据
 *
 * @param dev 遥控器设备指针
 */
void RemoteValueUpdate(const struct device* dev)
{
	// 读取遥控器最新值（调用驱动）
	remote_read(dev, &RemoteInfo);
}

#pragma endregion

} // namespace breeze::remote