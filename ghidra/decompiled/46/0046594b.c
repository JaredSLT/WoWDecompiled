
/* WARNING: Unable to track spacebase fully for stack */

undefined4 __fastcall segment_CONCAT22(char param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  char cVar8;
  undefined4 unaff_EBX;
  uint uVar9;
  int *piVar10;
  int unaff_ESI;
  int unaff_EDI;
  uint uVar11;
  int iVar12;
  undefined2 in_SS;
  
  segment(in_SS,(short)&stack0x00000000);
  piVar10 = (int *)CONCAT22((short)((uint)&stack0x00000000 >> 0x10),(short)&stack0x00000000 + 4);
  cVar8 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_EDI + 0x58) = *(char *)(unaff_EDI + 0x58) + cVar8;
  *(char *)(param_2 + -0x62ffb9a8) = *(char *)(param_2 + -0x62ffb9a8) + param_1;
  iVar12 = *piVar10;
  pcVar1 = (char *)(iVar12 + 0xa004658);
  *pcVar1 = *pcVar1 + cVar8;
  DAT_30004659 = DAT_30004659 + (char)unaff_EBX;
  iVar4 = piVar10[2];
  pcVar1 = (char *)(iVar12 + 0x55909090);
  *pcVar1 = *pcVar1 + (char)param_2;
  piVar10[2] = param_2;
  if (((iVar4 != 0) && (uVar9 = *(uint *)(iVar4 + 8), (uVar9 & 1) == 0)) && (uVar9 != 0)) {
    *piVar10 = unaff_EBX;
    piVar10[-1] = unaff_ESI + 5;
    piVar10[-2] = unaff_EDI;
    if (((uVar9 & 1) != 0) || (uVar9 == 0)) {
      uVar9 = 0;
    }
    for (; ((uVar9 & 1) == 0 && (uVar9 != 0)); uVar9 = *(uint *)(uVar9 + 4)) {
      iVar12 = *(int *)(uVar9 + 0x28);
      uVar11 = *(uint *)(uVar9 + 0x1c) & 3;
      iVar4 = *(int *)(*(int *)piVar10[2] + uVar9);
      piVar7 = (int *)(*(int *)piVar10[2] + uVar9);
      piVar10[1] = uVar11;
      if (iVar4 != 0) {
        uVar2 = piVar7[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar5 = (int *)((int)piVar7 + (uVar2 - *(int *)(iVar4 + 4)));
          uVar11 = piVar10[1];
        }
        else {
          piVar5 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar5 = iVar4;
        *(int *)(*piVar7 + 4) = piVar7[1];
        *piVar7 = 0;
        piVar7[1] = 0;
      }
      iVar4 = piVar10[2];
      piVar5 = (int *)(iVar4 + 4);
      if (iVar12 == 1) {
        piVar3 = (int *)piVar10[2];
        *piVar7 = (int)piVar5;
        piVar7[1] = *(int *)(iVar4 + 8);
        uVar11 = *(uint *)(iVar4 + 8);
        iVar12 = *piVar3;
        if (((uVar11 & 1) == 0) && (uVar11 != 0)) {
          if (iVar12 < 0) {
            iVar12 = (int)piVar5 - *(int *)(*piVar5 + 4);
          }
          puVar6 = (undefined4 *)(uVar11 + iVar12);
        }
        else {
          puVar6 = (undefined4 *)(uVar11 & 0xfffffffe);
        }
        uVar11 = piVar10[1];
        *puVar6 = piVar7;
        *(uint *)(iVar4 + 8) = uVar9;
      }
      else {
        iVar12 = *piVar5;
        *piVar7 = iVar12;
        piVar7[1] = *(int *)(iVar12 + 4);
        *(uint *)(iVar12 + 4) = uVar9;
        *piVar5 = (int)piVar7;
      }
      *(uint *)(uVar9 + 0x18) = *(int *)(uVar9 + 0x24) + 3 + uVar11 >> 2;
    }
    return 1;
  }
  return 0;
}

