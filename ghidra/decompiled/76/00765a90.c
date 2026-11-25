
undefined4 __thiscall CLayoutFrame_AnyLaterRectPositive(int param_1,uint param_2)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar4 = *(uint *)(param_2 + 0xc4);
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  if (uVar4 < *(uint *)(param_1 + 8)) {
    do {
      uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4) + 0x14);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      for (; ((uVar3 & 1) == 0 && (uVar3 != 0));
          uVar3 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4) + 0xc) + uVar3 +
                           4)) {
        if (param_2 != uVar3) {
          for (uVar1 = *(uint *)(uVar3 + 0x9c); uVar1 != 0; uVar1 = *(uint *)(uVar1 + 0x9c)) {
            if (uVar1 == param_2) goto LAB_00765ba9;
          }
          CLayoutFrame_CopyCachedRect(&local_14);
          CLayoutFrame_CopyCachedRect(&local_34);
          pfVar2 = (float *)WriteFloat4_Max01_Min23(&local_34);
          local_14 = *pfVar2;
          local_10 = pfVar2[1];
          local_c = pfVar2[2];
          local_8 = pfVar2[3];
          local_24 = *pfVar2;
          local_20 = pfVar2[1];
          local_1c = pfVar2[2];
          local_18 = pfVar2[3];
          if ((local_24 < local_1c) && (local_20 < local_18)) {
            return 1;
          }
        }
LAB_00765ba9:
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 8));
  }
  return 0;
}

