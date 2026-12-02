#include "chassis_remote.hpp"

namespace breeze::chassis::remote
{

#pragma region Storage

constexpr uint16_t REMOTE_MAX = 660.0F;
constexpr uint8_t VX_SPEED_MAX = 40.0F;
constexpr uint8_t VY_SPEED_MAX = 40.0F;
constexpr uint8_t CYCLE_SPEED_MAX = 40.0F;

// 遥控器值
rc_sensor_t RemoteValue;
// 底盘目标值
Control::Target ChassisTarget;

#pragma endregion

/**
 * @brief 拉取遥控器最新值
 *
 */
ramen::Puller<rc_sensor_t> RemoteInfo{};

/**
 * @brief 小陀螺旋转速度目标值
 *
 * @param value 遥控器值
 */
void ValueToCycleTarget(const rc_sensor_t& value)
{
	if (value.info.s2 == 1)
	{
		ChassisTarget.Cycle = CYCLE_SPEED_MAX;
	}
	else
	{
		ChassisTarget.Cycle = 0;
	}
}

/**
 * @brief 根据遥控器值映射为目标值
 *
 * @param value 遥控器值
 */
void ValueToTarget(const rc_sensor_t& value)
{
	ChassisTarget.Vx = static_cast<float>(value.info.ch0) / REMOTE_MAX * VX_SPEED_MAX;
	ChassisTarget.Vy = static_cast<float>(value.info.ch1) / REMOTE_MAX * VY_SPEED_MAX;
	ValueToCycleTarget(value);
}

/**
 * @brief 更新底盘目标值
 *
 * @param info
 */
Control::Target ChassisTargetUpdate(const rc_sensor_t& value)
{
	// 获取遥控器最新值
	RemoteInfo(RemoteValue);

	// 根据遥控器值映射目标值
	ValueToTarget(value);

	return ChassisTarget;
}

} // namespace breeze::chassis::remote