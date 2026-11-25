
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Collide_WalkListThenCbe320_SetCde5ac1(int param_1,undefined4 *param_2,float *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_88 [9];
  undefined4 local_64 [11];
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar6 = 0;
  DAT_00ca8014 = DAT_00ca8014 + 1;
  DAT_00cde5ac = 1;
  DAT_00ca7f00 = 1;
  DAT_00cbe320 = 0;
  CGxDevice_CopyIdentityProduct16();
  thunk_CGxDevice_CopyMatrixFromSlotFd0();
  puVar2 = (undefined4 *)TheProduct(&DAT_00cbe070);
  puVar4 = &DAT_00cbe2d8;
  iVar5 = 8;
  do {
    *puVar4 = *puVar2;
    puVar4[1] = puVar2[1];
    puVar4 = puVar4 + 2;
    puVar2 = puVar2 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  Inc_c7cfe0_ClonePrev_c7d308();
  DAT_00ce66e8 = 0;
  local_30 = 0xbf800000;
  local_2c = 0xbf800000;
  local_28 = 0x3f800000;
  local_24 = 0x3f800000;
  if (*(int *)((int)param_3 + 4) != 0) {
    do {
      iVar5 = Collide_RecordIfEnabled(*(undefined4 *)(*(int *)((int)param_3 + 8) + uVar6 * 4),0);
      if ((iVar5 != 0) && ((*(byte *)(iVar5 + 0x10) & 0x48) != 0)) {
        iVar5 = 0;
      }
      Collide_RecurseBatch_FillCb005c(*(undefined4 *)(*(int *)((int)param_3 + 8) + uVar6 * 4),0xffff,&local_30,0,iVar5)
      ;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)param_3 + 4));
  }
  Dec_c7cfe0();
  DAT_00cde5ac = 0;
  C33Matrix_StoreNine(*param_2,param_2[1],param_2[2],param_2[4],param_2[5],param_2[6],param_2[8],param_2[9]
               ,param_2[10]);
  puVar2 = local_88;
  puVar4 = local_64;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_10 = param_2[0xc];
  local_c = param_2[0xd];
  local_8 = param_2[0xe];
  param_2 = (undefined4 *)0x0;
  if (DAT_00cbe320 != 0) {
    param_3 = (float *)&DAT_00cbe32c;
    do {
      Inc_c7cfe0_ClonePrev_c7d308();
      Collide_LerpCallerCornersToPlanes();
      uVar6 = 0;
      local_38 = *param_3 + *param_3;
      local_34 = param_3[1] + param_3[1];
      local_20 = (param_3[-2] + param_3[-2]) - _DAT_007ff9d8;
      local_1c = (param_3[-1] + param_3[-1]) - _DAT_007ff9d8;
      local_18 = local_38 - _DAT_007ff9d8;
      local_14 = local_34 - _DAT_007ff9d8;
      if (*(int *)(param_1 + 0x168) != 0) {
        iVar5 = 0;
        do {
          uVar1 = *(uint *)(*(int *)(param_1 + 0x130) + iVar5);
          if ((((uVar1 & 0x10000) == 0) && ((uVar1 & 8) != 0)) &&
             (iVar3 = Camera_SixPlaneDotIsZero(&local_10), iVar3 == 0)) {
            Collide_RecurseBatch_FillCb005c(uVar6,0xffff,&local_20,0,0);
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0x20;
        } while (uVar6 < *(uint *)(param_1 + 0x168));
      }
      Dec_c7cfe0();
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_3 = param_3 + 5;
    } while (param_2 < DAT_00cbe320);
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    iVar5 = 0;
    do {
      if (((*(uint *)(*(int *)(param_1 + 0x130) + iVar5) & 0x10000) != 0) &&
         (iVar3 = Camera_SixPlaneDotIsZero(&local_10), iVar3 == 0)) {
        Collide_RecordAndNotifyCe66e8(uVar6);
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x20;
    } while (uVar6 < *(uint *)(param_1 + 0x168));
  }
  return;
}

