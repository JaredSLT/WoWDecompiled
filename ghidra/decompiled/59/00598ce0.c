
undefined4 * __fastcall CGxDeviceD3d_Construct(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  CGxDevice_Construct();
  param_1[0xe78] = 0;
  param_1[0xe79] = 0;
  param_1[0xe7a] = 0;
  param_1[0xe7b] = 0;
  *param_1 = &PTR_FUN_00809ef8;
  param_1[0x7f] = 1;
  param_1[0xe25] = 0;
  param_1[0xe28] = 0;
  param_1[0xe29] = 0;
  param_1[0xe2a] = 0;
  param_1[0xe77] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 1;
  param_1[0xe89] = 0;
  param_1[0xe8a] = 0;
  param_1[0xe8b] = 0;
  param_1[0xe8c] = 0;
  param_1[0xe8d] = 0;
  puVar2 = param_1 + 0xe9b;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  param_1[0xeff] = 0;
  param_1[0xf00] = 0;
  param_1[0xe92] = 0;
  param_1[0xe93] = 0;
  param_1[0xe94] = 0;
  param_1[0xe95] = 0;
  param_1[0xe96] = 0;
  param_1[0xe97] = 1;
  param_1[0xe98] = 0;
  param_1[0xe99] = 0;
  param_1[0xe9a] = 0;
  puVar2 = param_1 + 0xe7c;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  CGxDevice_CreateStreamPools();
  CGxDevice_CreateStreamBufs();
  return param_1;
}

