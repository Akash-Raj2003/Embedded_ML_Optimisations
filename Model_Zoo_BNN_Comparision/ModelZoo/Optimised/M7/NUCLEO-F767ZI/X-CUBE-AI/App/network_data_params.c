/**
  ******************************************************************************
  * @file    network_data_params.c
  * @author  AST Embedded Analytics Research Platform
  * @date    2025-04-29T15:42:37+0000
  * @brief   AI Tool Automatic Code Generator for Embedded NN computing
  ******************************************************************************
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  ******************************************************************************
  */

#include "network_data_params.h"


/**  Activations Section  ****************************************************/
ai_handle g_network_activations_table[1 + 2] = {
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
  AI_HANDLE_PTR(NULL),
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
};




/**  Weights Section  ********************************************************/
AI_ALIGNED(32)
const ai_u64 s_network_weights_array_u64[196] = {
  0xd865162cb432f19fU, 0x12caa132e2ce4730U, 0x282c241d7a994ef8U, 0x26b80f0de45f484bU,
  0x5148ec11fa1b8fdfU, 0xdf4193e2f3a8dd04U, 0xb1b0019330de813aU, 0x5127e9a4f5c06d17U,
  0xa94a03b2ad2de6aeU, 0x2d274031d95f200eU, 0xffffa7a6ffff9143U, 0x157a4fffef05cU,
  0xfffedd5cfffe92ddU, 0xb255ffff57ceU, 0x1aa5dffff9b1fU, 0x14830fffeec6cU,
  0xffff7b6800017be7U, 0xfffe7395fffe9690U, 0x1aead1e74db75aU, 0xee52f3e8dfeee73dU,
  0xfa35c9d0cc01dd2aU, 0x8da251a29031d2aU, 0xcd38d1dec70eec02U, 0xee04062c2e2d0cf9U,
  0x1d291809ef1f34f7U, 0x4cf941cff82ccc1bU, 0x27f6fe7d3bc31e10U, 0x683909a8aeb998ffU,
  0xd5ee04f1d541d9d5U, 0x1b3ae8c1f332ec3dU, 0x1b090c21cf32e3f2U, 0xe32af4fff0230f09U,
  0x62d0a1cc31efbe5U, 0x1f3b1a0c123adae7U, 0xfce9092cd2410f26U, 0x2b03f62101d9d72eU,
  0xd1d70d2db64528fdU, 0x4019fd11ce4c0dd5U, 0xcd60e7f2dc35f455U, 0xece837e40b3ac80dU,
  0x2b3310c003d745f8U, 0xf0325faae861b30dU, 0x10d8cd04e454db2bU, 0xe152e035da17d165U,
  0x1138d4df5b7c9343U, 0x580a300c5303f3deU, 0x6ffb3f21e4de4005U, 0x3b7fe4c8d21ae5e3U,
  0xceee1f28d2150524U, 0x1afcf4e5f42dd918U, 0x31d41f3dd312b0cU, 0x332ceedf135ced30U,
  0xc18fa0c2c0511f3U, 0xe84e3306e110b1edU, 0xd012f810022f1de6U, 0x2b0ce7e5ecf8bf0eU,
  0x1100f826d80ee326U, 0x402620d2c810eddcU, 0xe22df9f0e81e1425U, 0x35d4270704faf1U,
  0xf624fc0b18f50fd5U, 0x43e0fed9e7ed2d1cU, 0xe2ddf415f3010e0cU, 0x24e303fa0bffdfedU,
  0x16eb33e0e71beb31U, 0x213417e2e218cb04U, 0xdc2f03eddf2911eaU, 0x40829fe1349dff8U,
  0xc0023912fc09f5c6U, 0x22df9decdcdc61eU, 0x222b36ccfc142ef9U, 0xdff0041f15050b38U,
  0x624dade2e20fae2U, 0xf7f70d031dcec2ffU, 0xdf21f416d6ede6e3U, 0xfff040bf70c3707U,
  0x1530f2162e39130fU, 0x313411e324f99eddU, 0xc24ddf01944f61dU, 0x2d202b16f203d620U,
  0xd126e9fdc8160110U, 0x2e4eec600f3d7e9U, 0xf327f823bd1b3212U, 0xf9f91906fbe509f9U,
  0xf4eaee04da0a361fU, 0x393b09f8d3f8ce01U, 0x19d514f30904fc1cU, 0x27240913c1ecfa22U,
  0xd70f24391c0ff000U, 0xf51505e9d52bc82bU, 0xf64f4e010f0c1705U, 0x14df1ffdf905ed0aU,
  0xeb24322cfa251b12U, 0xed4a08e2b71905f2U, 0xecf72e00f402da39U, 0x273b04ddf434c614U,
  0xd6e6211bf1e8ee0fU, 0x3143e1f6cbf0bc11U, 0xe401f42d21e308eaU, 0xe30d273229081e2cU,
  0xe921d02f070526e6U, 0x3617d8170d0d1727U, 0x11d2f123d1162e21U, 0x3ae22226dd2dd4d0U,
  0xed1a0207cf08162aU, 0x63300d9d613d929U, 0xdff9350b0c34da17U, 0xfbfe12f9e92f0ffdU,
  0xf0054ee3f8db43deU, 0x17eae5b2ea32c808U, 0xbb04ee21e9e5dee8U, 0xed2025f50a39170dU,
  0xd23820b0133eb20eU, 0xb1015f02b242239U, 0xd83d090f3148f5e6U, 0x31748d60019de34U,
  0x1cff2506d7fdc8daU, 0xd74515cfc019f93fU, 0xed4507dbd02f282fU, 0xfe414f9e03ed2ebU,
  0xd82ec726e9f50938U, 0x2af30501fe091f0bU, 0x92add25de1ee9ecU, 0x172830cdf2050a01U,
  0xed2b171015013b16U, 0xf747fbc6071ed1e3U, 0xe0c1effea082f00U, 0x20bd4dbf7dce720U,
  0x93d2118083205e1U, 0x14ef31a1cfffbfe9U, 0xf025fe27e227ff08U, 0x2f1d01d7e82cac04U,
  0xc71f0605ee0f08f4U, 0x10b08b9d4fbd119U, 0xf9fc071ddf0f1409U, 0x2417fdbaf903ce0aU,
  0x3bf5181dd0151e21U, 0x265b16e5e42ba9dfU, 0x1619291110f5e223U, 0x12fd1bf8fe330aeeU,
  0xe9ec1c2bf8ecf527U, 0xe422edd90211eddaU, 0xca2302f1dced25dfU, 0xf51c40deecef05f1U,
  0xe9f5eedec416f8eeU, 0x2af60fc7fc3bfe20U, 0x1d050a3007f8d7f4U, 0x1025ffe2ecf9efdfU,
  0xcbfcfc21f1231018U, 0xf4fb36dc05f7ff37U, 0xed8e41a11f1da24U, 0x1c0023dacd0ff208U,
  0x5160c20ea07f111U, 0xef2e02d600d8e9U, 0xf424ed2104d2361aU, 0xfa05f0cc0a2a0cdeU,
  0x371200112b0fe622U, 0xe9f0121dc7210ef1U, 0xe4f9412ad0e5e61dU, 0x2e0207fd01f3ce08U,
  0xf12cf93cbff8fe0aU, 0xfaecf3e00901dc12U, 0xe9d730fcdb2ad9faU, 0x150521f90b0bf22dU,
  0xf518e5050622cc06U, 0x42dd0f2dca10f8edU, 0xc42cff180e1e0dfaU, 0xfee11eddf314f5f2U,
  0xd1f0eae3fcf6dff9U, 0x831fdd2c245b62aU, 0xf737d21bb0f7ec38U, 0x3b2c2e0cc709f1fbU,
  0x42f09030213ed05U, 0x394b0cebfa22f228U, 0xfe0d383dd94aeee5U, 0x2047eee90c1805fbU,
  0xd8293e0ea44af8ecU, 0x200ce5dd1b12d6d2U, 0xffffcb9bffffde11U, 0xffffcc1fffffdcf4U,
  0xffffebf5ffffdf0dU, 0xffffc992ffffe35eU, 0xffffde24fffff0e3U, 0xffffb88dffffeea1U,
  0x3b3ffffdcd9U, 0xffffb7b5ffffc1e3U, 0x24012c273a164313U, 0x1bff04293e0e170dU,
  0xd4be81cfe5c5eba6U, 0xdccafdcc00ceb2abU, 0xddd425e6ee16f410U, 0xe5fc0adf06e518c8U,
  0xd9082913eb14eb13U, 0xdccbe118011313ffU, 0xffffc616fffff1a3U, 0x14cb00000fc1U,
};


ai_handle g_network_weights_table[1 + 2] = {
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
  AI_HANDLE_PTR(s_network_weights_array_u64),
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
};

