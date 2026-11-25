
void __thiscall Screen_StoreClippedRectFromBfs(float *param_1,float *param_2)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_c;
  
  Screen_RectOutcodeAndShift(*param_2,param_2[1],param_2[2],param_2[3]);
  iVar3 = ReturnClass_FromBits_1_2_4_8();
  iVar4 = BFSNODE_AllocLinked();
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  *(undefined4 *)(iVar4 + 0x14) = 0;
  uVar5 = Screen_TruncScaledExtentProduct();
  uVar6 = 0;
  do {
    piVar2 = DAT_00be0bfc;
    if (uVar5 <= uVar6) {
      local_34 = *param_2;
      local_30 = param_2[1];
      local_2c = param_2[2];
      local_28 = param_2[3];
LAB_00509a3c:
      List_SpliceNodeIfHeadsMatchOrError57();
      *param_1 = local_34;
      param_1[1] = local_30;
      param_1[2] = local_2c;
      param_1[3] = local_28;
      return;
    }
    if ((((uint)DAT_00be0bfc & 1) != 0) || (DAT_00be0bfc == (int *)0x0)) {
      local_34 = *param_2;
      local_30 = param_2[1];
      local_2c = param_2[2];
      local_28 = param_2[3];
      goto LAB_00509a3c;
    }
    piVar10 = DAT_00be0bfc + 6;
    local_c = 0;
    do {
      if ((*piVar10 == -1) || (*piVar10 != *(int *)(&DAT_008087e0 + (local_c + iVar3 * 4) * 4))) {
        pfVar1 = (float *)(piVar2 + 2);
        iVar4 = Screen_RectOutcodeAndShift(*pfVar1,piVar2[3],piVar2[4],piVar2[5]);
        if ((iVar4 == 0) && (*(int *)(&DAT_008087e0 + (local_c + iVar3 * 4) * 4) != -1)) {
          pfVar7 = (float *)(*(code *)(&PTR_FUN_00808870)
                                      [*(int *)(&DAT_008087e0 + (local_c + iVar3 * 4) * 4)])
                                      (*pfVar1,piVar2[3],piVar2[4],piVar2[5]);
          local_34 = *pfVar7;
          local_30 = pfVar7[1];
          local_2c = pfVar7[2];
          local_28 = pfVar7[3];
          if ((((local_34 == *pfVar1) && (local_30 == (float)piVar2[3])) &&
              (local_2c == (float)piVar2[4])) && (local_28 == (float)piVar2[5])) goto LAB_00509a3c;
          piVar8 = (int *)BFSNODE_AllocLinked();
          piVar11 = piVar8;
          if (piVar8 == (int *)0x0) {
            piVar11 = (int *)&DAT_00be0bf8;
          }
          if (*piVar11 != 0) {
            piVar9 = (int *)BFSNODE_AdjustLink(0xffffffff);
            *piVar9 = *piVar11;
            *(int *)(*piVar11 + 4) = piVar11[1];
            *piVar11 = 0;
            piVar11[1] = 0;
          }
          *piVar11 = (int)DAT_00be0bf8;
          piVar11[1] = DAT_00be0bf8[1];
          DAT_00be0bf8[1] = (int)piVar8;
          DAT_00be0bf8 = piVar11;
          piVar8[2] = (int)local_34;
          piVar8[3] = (int)local_30;
          piVar8[4] = (int)local_2c;
          piVar8[5] = (int)local_28;
        }
      }
      local_c = local_c + 1;
    } while (local_c < 4);
    if (*piVar2 != 0) {
      piVar10 = (int *)BFSNODE_AdjustLink(0xffffffff);
      *piVar10 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    *piVar2 = (int)DAT_00be0c38;
    piVar2[1] = DAT_00be0c38[1];
    DAT_00be0c38[1] = (int)piVar2;
    uVar6 = uVar6 + 1;
    DAT_00be0c38 = piVar2;
  } while( true );
}

