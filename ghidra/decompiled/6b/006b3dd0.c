
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Collide_OnePassPlanes_ClearCde5ac(undefined4 *param_1,float *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_7c [9];
  undefined4 local_58 [11];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  DAT_00ca8014 = DAT_00ca8014 + 1;
  DAT_00cde5ac = 0;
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
  C33Matrix_StoreNine(*param_1,param_1[1],param_1[2],param_1[4],param_1[5],param_1[6],param_1[8],param_1[9]
               ,param_1[10]);
  puVar2 = local_7c;
  puVar4 = local_58;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_14 = param_1[0xc];
  local_10 = param_1[0xd];
  local_c = param_1[0xe];
  local_2c = param_2[2] + param_2[2];
  local_28 = param_2[3] + param_2[3];
  local_24 = (*param_2 + *param_2) - _DAT_007ff9d8;
  local_20 = (param_2[1] + param_2[1]) - _DAT_007ff9d8;
  local_1c = local_2c - _DAT_007ff9d8;
  local_18 = local_28 - _DAT_007ff9d8;
  Inc_c7cfe0_ClonePrev_c7d308();
  Collide_LerpCallerCornersToPlanes();
  uVar6 = 0;
  if (*(int *)(local_8 + 0x168) != 0) {
    iVar5 = 0;
    do {
      uVar1 = *(uint *)(*(int *)(local_8 + 0x130) + iVar5);
      if ((uVar1 & 0x10000) == 0) {
        if ((uVar1 & 8) != 0) {
          iVar3 = Camera_SixPlaneDotIsZero(&local_14);
          if (iVar3 == 0) {
            Collide_RecurseBatch_FillCb005c(uVar6,0xffff,&local_24,0,0);
          }
        }
      }
      else {
        iVar3 = Camera_SixPlaneDotIsZero(&local_14);
        if (iVar3 == 0) {
          Collide_RecordAndNotifyCe66e8(uVar6);
        }
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x20;
    } while (uVar6 < *(uint *)(local_8 + 0x168));
  }
  Dec_c7cfe0();
  return;
}

