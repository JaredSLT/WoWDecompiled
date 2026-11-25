
void __fastcall MulFix_ScaleSnapDeltaBlock(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int local_10;
  int *local_8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  piVar1 = (int *)(iVar2 + 4);
  piVar8 = piVar1;
  piVar11 = (int *)(iVar2 + 0x94);
  for (iVar7 = 0x24; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar11 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar11 = piVar11 + 1;
  }
  iVar7 = 0;
  if (0 < *piVar1) {
    puVar9 = (undefined4 *)(iVar2 + 0x9c);
    do {
      uVar4 = Fixed16_MulFix();
      *puVar9 = uVar4;
      iVar7 = iVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar7 < *piVar1);
  }
  iVar7 = 0;
  if (0 < *(int *)(iVar2 + 8)) {
    puVar9 = (undefined4 *)(iVar2 + 0xcc);
    do {
      uVar4 = Fixed16_MulFix();
      *puVar9 = uVar4;
      iVar7 = iVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar7 < *(int *)(iVar2 + 8));
  }
  local_8 = (int *)(iVar2 + 0x110);
  piVar8 = (int *)(iVar2 + 0x6c);
  local_10 = 5;
  do {
    iVar7 = piVar8[5];
    iVar3 = *piVar8;
    iVar5 = Fixed16_MulFix();
    if (iVar5 < 0x20) {
      uVar10 = 0;
    }
    else if (iVar5 < 0x40) {
      uVar10 = (iVar5 - 0x10U & 0xffffffe0) + 0x20;
    }
    else {
      uVar10 = iVar5 + 0x20U & 0xffffffc0;
    }
    if (iVar7 - iVar3 < 0) {
      uVar10 = -uVar10;
    }
    iVar7 = Fixed16_MulFix();
    uVar6 = iVar7 + 0x20U & 0xffffffc0;
    *(uint *)(((iVar2 + 0x94) - (int)piVar1) + (int)piVar8) = uVar6;
    *local_8 = uVar6 + uVar10;
    local_8 = local_8 + 1;
    piVar8 = piVar8 + 1;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  *(undefined4 *)(iVar2 + 0x124) = param_2;
  *(undefined4 *)(iVar2 + 0x128) = param_3;
  return;
}

