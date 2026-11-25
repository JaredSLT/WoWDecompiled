
undefined4 __fastcall TTGlyph_ScalePhantomsMulFix(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar6 = (int)*(short *)(iVar2 + 0x36);
  piVar1 = (int *)(*(int *)(iVar2 + 0x38) + iVar6 * 8);
  *piVar1 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x34);
  piVar1[1] = 0;
  iVar4 = *(int *)(param_1 + 0x38);
  piVar1[3] = 0;
  piVar1[2] = iVar4 + *piVar1;
  *(undefined1 *)(iVar6 + *(int *)(iVar2 + 0x3c)) = 0;
  *(undefined1 *)(*(int *)(iVar2 + 0x3c) + 1 + iVar6) = 0;
  uVar7 = iVar6 + 2;
  StoreDeltaShortsAndScaledPtrs(0,0);
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    puVar8 = *(undefined4 **)(extraout_ECX + 0x10);
    puVar5 = puVar8 + uVar7 * 2;
    for (; puVar8 < puVar5; puVar8 = puVar8 + 2) {
      uVar3 = Fixed16_MulFix();
      *puVar8 = uVar3;
      uVar3 = Fixed16_MulFix();
      puVar8[1] = uVar3;
    }
  }
  iVar2 = uVar7 * 8;
  puVar5 = *(undefined4 **)(param_1 + 0x80);
  puVar8 = *(undefined4 **)(param_1 + 0x7c);
  for (iVar4 = (uVar7 & 0x1fffffff) << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  if ((*(byte *)(param_1 + 0x10) & 2) == 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x7c) + -0x10 + uVar7 * 8);
    TTGlyph_AddDeltaToPointPairs((iVar4 + 0x20U & 0xffffffc0) - iVar4,0);
    puVar5 = *(undefined4 **)(param_1 + 0x7c);
    puVar8 = *(undefined4 **)(param_1 + 0x80);
    for (iVar4 = (uVar7 & 0x1fffffff) << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(uint *)(*(int *)(param_1 + 0x80) + -8 + iVar2) =
         *(int *)(*(int *)(param_1 + 0x80) + -8 + iVar2) + 0x20U & 0xffffffc0;
  }
  if (*(char *)(param_1 + 0x3c) == '\0') {
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x80) + -0x10 + uVar7 * 8);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(*(int *)(param_1 + 0x80) + -0xc + uVar7 * 8);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(param_1 + 0x80) + -8 + iVar2);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x80) + -4 + iVar2);
  }
  return 0;
}

