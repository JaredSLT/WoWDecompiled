
void BspTriHash_FillOrFlagOverflow(ushort *param_1,ushort *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  short asStack_1018 [1024];
  ushort local_818 [1024];
  int local_18;
  uint local_14;
  int iVar12;
  
  piVar5 = (int *)param_1;
  Crt_chkstk_Probe();
  piVar8 = (int *)param_1;
  for (iVar7 = 0x918; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  *(undefined1 *)((int)param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x18a4) = 0;
  *(int *)param_1 = param_3;
  puVar9 = local_818;
  for (iVar7 = 0x200; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar9[0] = 0xffff;
    puVar9[1] = 0xffff;
    puVar9 = puVar9 + 2;
  }
  if (*(ushort *)(param_3 + 6) < 0x12d) {
    local_18 = *(int *)((int)param_2 + 8) + *(int *)(param_3 + 8) * 2;
    iVar7 = 0;
    if (*(ushort *)(param_3 + 6) != 0) {
      param_2 = (ushort *)((int)param_1 + 0x2206);
      do {
        uVar2 = *(ushort *)(local_18 + iVar7 * 2);
        *param_2 = uVar2;
        local_14 = (uint)uVar2;
        param_1 = (ushort *)(param_6 + (uint)uVar2 * 6);
        iVar12 = 0;
        do {
          uVar2 = *param_1;
          uVar6 = uVar2 & 0x3ff;
          uVar10 = 0xffffffff;
          do {
            uVar11 = uVar6;
            if (local_818[uVar6] != uVar2) {
              if (local_818[uVar6] == 0xffff) {
                uVar3 = *(ushort *)((int)piVar5 + 6);
                if (0x1c1 < uVar3) {
                  *(undefined1 *)(piVar5 + 1) = 2;
                  return;
                }
                local_818[uVar6] = uVar2;
                piVar8 = (int *)(param_5 + (uint)uVar2 * 0xc);
                piVar1 = piVar5 + (uint)uVar3 * 3 + 2;
                *piVar1 = *piVar8;
                piVar1[1] = piVar8[1];
                piVar1[2] = piVar8[2];
                *(ushort *)((int)piVar5 + (uint)*(ushort *)((int)piVar5 + 6) * 2 + 0x1520) = uVar2;
                sVar4 = *(short *)((int)piVar5 + 6);
                asStack_1018[uVar6] = sVar4;
                *(short *)((int)piVar5 + 6) = sVar4 + 1;
              }
              else {
                uVar6 = uVar6 + 1 & 0x3ff;
                uVar11 = uVar10;
              }
            }
            uVar10 = uVar11;
          } while ((int)uVar11 < 0);
          *(short *)((int)piVar5 + (iVar12 + (uint)*(ushort *)(piVar5 + 0x629) * 3) * 2 + 0x18a6) =
               asStack_1018[uVar11];
          iVar12 = iVar12 + 1;
          param_1 = param_1 + 1;
        } while (iVar12 < 3);
        param_2 = param_2 + 1;
        *(ushort *)((int)piVar5 + (uint)*(ushort *)(piVar5 + 0x629) * 2 + 0x1fae) =
             *(byte *)(param_4 + local_14 * 2) & 0xff7f;
        *(short *)(piVar5 + 0x629) = (short)piVar5[0x629] + 1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(param_3 + 6));
      return;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 4) = 1;
  }
  return;
}

