// SPDX-License-Identifier: GPL-2.0 OR BSD-3-Clause
/*
 * Copyright (C) 2026 Intel Corporation
 */
#include "iwl-config.h"

#define IWL_DEVICE_EG							\
	.ht_params = {							\
		.stbc = true,						\
		.ldpc = true,						\
		.ht40_bands = BIT(NL80211_BAND_2GHZ) |			\
			      BIT(NL80211_BAND_5GHZ),			\
	},								\
	.led_mode = IWL_LED_RF_STATE,					\
	.non_shared_ant = ANT_B,					\
	.vht_mu_mimo_supported = true,					\
	.uhb_supported = true,						\
	.unii9_supported = true,					\
	.eht_supported = true,						\
	.uhr_supported = true,						\
	.num_rbds = IWL_NUM_RBDS_EHT,					\
	.nvm_type = IWL_NVM_EXT

const struct iwl_rf_cfg iwl_rf_eg = {
	IWL_DEVICE_EG,
};

const char iwl_bn211_name[] = "Intel(R) Wi-Fi 8 BN211";
