
undefined4 __thiscall CGxDeviceD3d_CreateDeviceLogCaps(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined1 local_3c [8];
  int local_34;
  int local_14;
  
  bVar3 = *(byte *)(param_2 + 4);
  if ((bVar3 != 0) && ((param_1[0xe32] & 0x10000U) == 0)) {
    bVar3 = 0;
  }
  param_1[0xe77] = (uint)bVar3;
  CGxDeviceD3d_BuildTexLevelDesc(local_3c,param_2);
  iVar1 = (**(code **)(*(int *)param_1[0xe29] + 0x40))
                    ((int *)param_1[0xe29],0,1,param_1[0xe25],(-(bVar3 != 0) & 0x30U) + 0x22,
                     local_3c,param_1 + 0xe2a);
  if (iVar1 < 0) {
    param_1[0xe2a] = 0;
    return 0;
  }
  param_1[0xe91] = local_34;
  param_1[0x3cb] = 1;
  param_1[0xe90] = local_14;
  CGxDeviceD3d_StoreShaderVersionSlots();
  CGxDevice_LogCaps(param_1 + 0x8f);
  CGxDeviceD3d_PostResetStatesAndPresent();
  (**(code **)(*param_1 + 0x30))(param_1 + 0xca);
  (**(code **)(*param_1 + 0xc))(param_2);
  if ((DAT_00c0f230 & 1) == 0) {
    DAT_00c0f230 = DAT_00c0f230 | 1;
    DAT_00c0f22c = 0xff00ff00;
    Crt_AtexitMapOnexitResult(0x599710);
  }
  puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  iVar1 = CGxTexCache_FindPow2MatchOrZero(1,*puVar2,DAT_00c0f22c,GuardFillOrExpose_c2b860_64,2);
  param_1[0xe9a] = iVar1;
  if (iVar1 != 0) {
    CGxDevice_ExpandRectIfDevOrErr57(0,0,0,1);
  }
  return 1;
}

