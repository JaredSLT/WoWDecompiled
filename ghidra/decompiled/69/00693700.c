
void __thiscall
SplitIndices_by_DAT_00ca03bc_plane(int param_1,int param_2,ushort *param_3,ushort *param_4,int param_5,int param_6,
            int *param_7,int param_8,int *param_9)

{
  float *pfVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  fVar6 = -(float)param_3;
  fVar3 = (float)(&DAT_00ca03bc)[param_2 * 3];
  fVar4 = (float)(&DAT_00ca03c0)[param_2 * 3];
  fVar5 = (float)(&DAT_00ca03c4)[param_2 * 3];
  param_3 = param_4;
  if (param_5 != 0) {
    param_4 = (ushort *)param_5;
    do {
      uVar2 = *param_3;
      uVar10 = 0;
      param_2 = 0;
      iVar9 = 0;
      do {
        pfVar1 = (float *)(*(int *)(param_1 + 0x1c) +
                          (uint)*(ushort *)(*(int *)(param_1 + 0x14) + (uint)uVar2 * 6 + uVar10 * 2)
                          * 0xc);
        fVar7 = fVar3 * *pfVar1 + fVar5 * pfVar1[2] + fVar4 * pfVar1[1] + fVar6;
        if (fVar7 <= DAT_007ffd74) {
          if (DAT_007ffd74 <= fVar7) {
            iVar9 = iVar9 + 1;
            goto LAB_006937bc;
          }
          iVar9 = iVar9 + 1;
        }
        else {
LAB_006937bc:
          param_2 = param_2 + 1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 3);
      piVar8 = param_7;
      iVar11 = param_6;
      if ((iVar9 == 0) || (piVar8 = param_9, iVar11 = param_8, param_2 == 0)) {
        *(ushort *)(iVar11 + *piVar8 * 2) = uVar2;
      }
      else {
        *(ushort *)(param_6 + *param_7 * 2) = uVar2;
        *param_7 = *param_7 + 1;
        *(ushort *)(param_8 + *param_9 * 2) = *param_3;
      }
      *piVar8 = *piVar8 + 1;
      param_3 = param_3 + 1;
      param_4 = (ushort *)((int)param_4 + -1);
    } while (param_4 != (ushort *)0x0);
  }
  return;
}

