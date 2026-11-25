
undefined4 * __thiscall
Mists_Construct(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9
            )

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 ***local_10;
  uint local_c;
  undefined4 local_8;
  
  param_1[1] = *param_3;
  param_1[2] = param_3[1];
  param_1[3] = param_3[2];
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = param_2;
  param_1[9] = param_5;
  param_1[10] = param_6;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = param_7;
  param_1[0xe] = param_8;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *param_1 = &PTR_FUN_0081002c;
  param_1[0xc] = 0x3ecccccd;
  if ((uint)param_1[0x12] < param_9) {
    if ((uint)param_1[0x11] < param_9) {
      uVar1 = param_1[0x14];
      if (uVar1 == 0) {
        uVar1 = Mists_GrowthStep(param_9);
      }
      uVar4 = param_9;
      if (param_9 % uVar1 != 0) {
        uVar4 = (uVar1 - param_9 % uVar1) + param_9;
      }
      Mists_ResizeArray(uVar4);
    }
    uVar1 = param_1[0x12];
    if (uVar1 < param_9) {
      iVar2 = uVar1 * 300;
      param_2 = param_9 - uVar1;
      do {
        puVar5 = (undefined4 *)(param_1[0x13] + iVar2);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0x40;
          puVar5[0x42] = 0;
          puVar5[0x43] = 0;
          puVar5[0x44] = 0;
          SegmentCount_Splat3(0);
          puVar5[0x48] = 0;
        }
        iVar2 = iVar2 + 300;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  else if (param_9 < (uint)param_1[0x12]) {
    param_3 = (undefined4 *)param_9;
    do {
      RetOnly_344();
      param_3 = (undefined4 *)((int)param_3 + 1);
    } while (param_3 < (uint)param_1[0x12]);
  }
  local_10 = &local_10;
  local_c = (uint)&local_10 | 1;
  param_1[0x12] = param_9;
  local_8 = 0;
  puVar5 = (undefined4 *)CGxDevice_PackFlagsClampAc(4,0,0,0,0,0,1,0);
  uVar3 = Texture_LoadTgaOrBlp(*puVar5,0,0);
  param_1[0x10] = uVar3;
  CStatus_Dtor_UnlinkList();
  return param_1;
}

