#ifndef __SYNA_XIAOMI_DRIVER_H__
#define __SYNA_XIAOMI_DRIVER_H__

#include "syna_tcm2.h"

#define SYNAPTICS_DEBUGFS_ENABLE

#ifdef SYNAPTICS_DEBUGFS_ENABLE
#include <linux/debugfs.h>
#endif

#define PRI_TOUCH_ID	(0)

/* Map MiCode bixi-v-oss legacy TOUCH_* / DATA_MODE_* aliases */
#define TOUCH_0		0
#define TOUCH_1		1
#define TOUCH_2		2
#define TOUCH_3		3
#define TOUCH_4		4
#define TOUCH_5		5
#define DATA_MODE_0	Touch_Game_Mode
#define DATA_MODE_3	Touch_Tolerance
#define DATA_MODE_5	Touch_Tap_Stability
#define DATA_MODE_7	Touch_Edge_Filter
#define DATA_MODE_8	Touch_Panel_Orientation
#define DATA_MODE_30	Touch_Wakeup_Enable
#define DATA_MODE_35	Touch_Mode_NUM
#define DATA_MODE_48	(TOUCH_MOTION_BASE + 2)
#define DATA_MODE_49	(TOUCH_MOTION_BASE + 3)
#define DATA_MODE_50	(TOUCH_MOTION_BASE + 4)
#define DATA_MODE_51	(TOUCH_MOTION_BASE + 5)
#define DATA_MODE_52	(TOUCH_MOTION_BASE + 6)
#define DATA_MODE_62	(Touch_GAMETURBOTOOL_BASE + 102)

struct synaptics_config_info {
	u8 tp_vendor;
	const char *synaptics_cfg_name;
	const char *synaptics_fw_name;
	const char *synaptics_limit_name;
};

typedef struct {
	bool x_flip;
	bool y_flip;
	int max_x;
	int max_y;
	int fod_lx;
	int fod_ly;
	int fod_x_size;
	int fod_y_size;
	int tx_num;
	int rx_num;
	int special_rx_num;
	int special_tx_num;
	int frame_data_page_size;
	int frame_data_buf_size;
	int raw_data_page_size;
	int raw_data_buf_size;
	bool support_super_resolution;
	size_t config_array_size;
	struct synaptics_config_info *config_array;
	const char *synaptics_default_cfg_name;
	const char *synaptics_default_fw_name;
	const char *synaptics_default_limit_name;
	const char *config_file_name;
	const char *fw_image_name;
	const char *test_limit_name;
} xiaomi_bdata_t;

typedef struct {
	bool lockdown_info_ready;
	char lockdown_info[8];
#ifdef CONFIG_TRUSTED_TOUCH
	struct completion tui_finish;
	bool tui_process;
#endif
} xiaomi_driver_data_t;

int syna_tcm_palm_area_change_setting(int value);
int get_capfold_information(void);
#endif