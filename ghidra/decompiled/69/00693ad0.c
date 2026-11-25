
void __thiscall AabbNode16_AppendLeafUnmasked_c9e3a0(int param_1,int param_2,int *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  ushort *puVar5;
  int *piVar6;
  int *piVar7;
  int local_20 [6];
  int local_8;
  
  iVar3 = *(int *)(param_1 + 4);
  puVar5 = (ushort *)(param_2 * 0x10 + iVar3);
  uVar1 = *puVar5;
  while( true ) {
    local_8 = param_1;
    if ((uVar1 & 4) != 0) {
      AppendUnmasked_into_DAT_00c9e3a0(puVar5);
      return;
    }
    uVar2 = uVar1 & 3;
    if ((float)param_3[uVar2] <= *(float *)(puVar5 + 6)) {
      if (*(float *)(puVar5 + 6) <= (float)param_3[uVar2 + 3]) {
        uVar1 = puVar5[2];
        if (uVar1 != 0xffff) {
          piVar6 = param_3;
          piVar7 = local_20;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar7 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar7 = piVar7 + 1;
          }
          local_20[uVar2] = *(int *)(puVar5 + 6);
          AabbNode16_AppendLeafUnmasked_c9e3a0(uVar1,local_20);
        }
        if (puVar5[1] != 0xffff) {
          uVar1 = puVar5[2];
          piVar6 = local_20;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar6 = *param_3;
            param_3 = param_3 + 1;
            piVar6 = piVar6 + 1;
          }
          local_20[uVar2 + 3] = *(int *)(puVar5 + 6);
          AabbNode16_AppendLeafUnmasked_c9e3a0(uVar1,local_20);
        }
        return;
      }
      uVar4 = puVar5[1];
    }
    else {
      uVar4 = puVar5[2];
    }
    if (uVar4 == 0xffff) break;
    uVar1 = *(ushort *)((uint)uVar4 * 0x10 + iVar3);
    puVar5 = (ushort *)((uint)uVar4 * 0x10 + iVar3);
  }
  return;
}

