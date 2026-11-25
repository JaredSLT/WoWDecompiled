
void __thiscall TSExplicitList_FileNameBufferIndex_STRINGENTRY_SetCount(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  
  uVar6 = param_2;
  if (param_1[1] < param_2) {
    if (*param_1 < param_2) {
      uVar6 = param_1[3];
      if (uVar6 == 0) {
        if (param_2 < 0x15) {
          uVar7 = param_2 - 1 & param_2;
          uVar6 = param_2;
          while (uVar4 = uVar7, uVar4 != 0) {
            uVar6 = uVar4;
            uVar7 = uVar4 - 1 & uVar4;
          }
          if (uVar6 == 0) {
            uVar6 = 1;
          }
        }
        else {
          param_1[3] = 0x15;
          uVar6 = 0x15;
        }
      }
      uVar7 = param_2;
      if (param_2 % uVar6 != 0) {
        uVar7 = (uVar6 - param_2 % uVar6) + param_2;
      }
      TSExplicitList_FileNameBufferIndex_STRINGENTRY_Realloc0xc(uVar7);
    }
    uVar6 = param_1[1];
    if (uVar6 < param_2) {
      iVar9 = uVar6 * 0xc;
      iVar10 = param_2 - uVar6;
      do {
        puVar8 = (undefined4 *)(param_1[2] + iVar9);
        if (puVar8 != (undefined4 *)0x0) {
          puVar1 = puVar8 + 1;
          *puVar1 = 0;
          puVar8[2] = 0;
          *puVar1 = puVar1;
          *puVar8 = 0xdddddddd;
          puVar8[2] = (uint)puVar1 | 1;
        }
        iVar9 = iVar9 + 0xc;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else if (param_2 < param_1[1]) {
    iVar9 = param_2 * 0xc;
    do {
      iVar10 = param_1[2] + iVar9;
      piVar2 = (int *)(iVar10 + 4);
      while (((*(uint *)(iVar10 + 8) & 1) == 0 && (*(uint *)(iVar10 + 8) != 0))) {
        FileNameBufferIndex_STRINGENTRY_UnlinkNode();
      }
      iVar3 = *piVar2;
      if (iVar3 != 0) {
        piVar5 = (int *)FileNameBufferIndex_STRINGENTRY_PrevFromLink(0xffffffff);
        *piVar5 = iVar3;
        *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(iVar10 + 8);
        *piVar2 = 0;
        *(undefined4 *)(iVar10 + 8) = 0;
      }
      param_2 = param_2 + 1;
      iVar9 = iVar9 + 0xc;
    } while (param_2 < param_1[1]);
    param_1[1] = uVar6;
    return;
  }
  param_1[1] = param_2;
  return;
}

