
void __thiscall CollideKd_SplitOrEnqueueTris(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_50 [6];
  undefined4 local_38 [6];
  undefined4 local_20 [6];
  int *local_8;
  
  iVar5 = *param_1;
  uVar1 = *(ushort *)(param_2 * 0x10 + *(int *)(iVar5 + 4));
  iVar6 = param_2 * 0x10 + *(int *)(iVar5 + 4);
  local_8 = param_1;
  if ((uVar1 & 4) == 0) {
    uVar7 = uVar1 & 3;
    if (((float)param_4[uVar7] <= (float)param_3[uVar7 + 3]) &&
       ((float)param_3[uVar7] <= (float)param_4[uVar7 + 3])) {
      puVar8 = param_4;
      puVar9 = local_50 + 0xc;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      local_50[uVar7 + 0xc] = *(undefined4 *)(iVar6 + 0xc);
      puVar8 = local_50 + 6;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *param_4;
        param_4 = param_4 + 1;
        puVar8 = puVar8 + 1;
      }
      local_50[uVar7 + 9] = *(undefined4 *)(iVar6 + 0xc);
      if ((float)param_3[uVar7] <= *(float *)(iVar6 + 0xc)) {
        if (*(float *)(iVar6 + 0xc) <= (float)param_3[uVar7 + 3]) {
          sVar2 = *(short *)(iVar6 + 4);
          if (sVar2 != -1) {
            puVar8 = param_3;
            puVar9 = local_50;
            for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            local_50[uVar7] = *(undefined4 *)(iVar6 + 0xc);
            CollideKd_SplitOrEnqueueTris(sVar2,local_50,local_50 + 0xc);
          }
          sVar2 = *(short *)(iVar6 + 2);
          if (sVar2 != -1) {
            puVar8 = local_50;
            for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = *param_3;
              param_3 = param_3 + 1;
              puVar8 = puVar8 + 1;
            }
            local_50[uVar7 + 3] = *(undefined4 *)(iVar6 + 0xc);
            CollideKd_SplitOrEnqueueTris(sVar2,local_50,local_50 + 6);
          }
        }
        else if (*(short *)(iVar6 + 2) != -1) {
          CollideKd_SplitOrEnqueueTris(*(short *)(iVar6 + 2),param_3,local_50 + 6);
          return;
        }
      }
      else if (*(short *)(iVar6 + 4) != -1) {
        CollideKd_SplitOrEnqueueTris(*(short *)(iVar6 + 4),param_3,local_50 + 0xc);
        return;
      }
    }
  }
  else {
    cVar4 = Code_32c0c208(iVar5,iVar6);
    if (cVar4 == '\0') {
      iVar5 = *(int *)(iVar5 + 8);
      iVar3 = *(int *)(iVar6 + 8);
      uVar7 = 0;
      if (*(short *)(iVar6 + 6) != 0) {
        do {
          Collide_EnqueueTriUnlessSharedOutcode(*(undefined2 *)(iVar5 + iVar3 * 2 + uVar7 * 2));
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(iVar6 + 6));
        return;
      }
    }
  }
  return;
}

