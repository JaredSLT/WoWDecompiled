
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_ChooseSlotStoreFc(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || ((*(uint *)(*(int *)(param_2 + 8) + 8) >> 3 & 1) == 0)) ||
     ((*(uint *)(*(int *)(param_2 + 0x118) + 0x40) & 0x200000) == 0)) {
    if (_DAT_008089b0 <= *(float *)(param_1 + 0x198)) {
      uVar1 = *(undefined4 *)(param_1 + 0x120);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x11c);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x124);
  }
  CameraClip_StoreFieldFcIfMoved(uVar1,0,0x3f800000,param_3);
  return;
}

