
void __fastcall
BZ2_decompress_FillDecodeTables(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,
            int param_6,int param_7)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  if ((int)param_5 <= param_6) {
    iVar6 = 0;
    uVar7 = param_5;
    do {
      iVar4 = 0;
      if (0 < param_7) {
        do {
          if (*(byte *)(iVar4 + param_4) == uVar7) {
            *(int *)(param_3 + iVar6 * 4) = iVar4;
            iVar6 = iVar6 + 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_7);
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 <= param_6);
  }
  iVar6 = 0;
  puVar8 = param_2;
  for (iVar4 = 0x17; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  if (0 < param_7) {
    do {
      pbVar2 = (byte *)(iVar6 + param_4);
      iVar6 = iVar6 + 1;
      param_2[*pbVar2 + 1] = param_2[*pbVar2 + 1] + 1;
    } while (iVar6 < param_7);
  }
  iVar6 = 1;
  do {
    param_2[iVar6] = param_2[iVar6] + param_2[iVar6 + -1];
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x17);
  iVar4 = 0;
  puVar8 = param_1;
  for (iVar6 = 0x17; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  if ((int)param_5 <= param_6) {
    piVar5 = param_2 + param_5;
    iVar6 = (param_6 - param_5) + 1;
    do {
      piVar1 = piVar5 + 1;
      iVar3 = *piVar5;
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + (*piVar1 - iVar3);
      *(int *)((int)param_1 + (-4 - (int)param_2) + (int)piVar5) = iVar4 + -1;
      iVar4 = iVar4 * 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = param_5 + 1;
  if (iVar6 <= param_6) {
    piVar5 = param_1 + param_5;
    do {
      param_2[iVar6] = (*piVar5 * 2 + 2) - param_2[iVar6];
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 <= param_6);
  }
  return;
}

