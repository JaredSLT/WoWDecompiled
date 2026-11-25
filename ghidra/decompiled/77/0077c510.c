
void __thiscall CSimpleEditBox_EraseTagSpan(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
    *(undefined4 *)(param_1 + 0x360) = 0;
    *(undefined4 *)(param_1 + 0x35c) = 0;
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
  }
  iVar4 = *(int *)(param_1 + 0x330);
  iVar2 = param_2;
  if (*(int *)(iVar4 + param_2 * 4) < 0) {
    while (iVar3 = iVar2, -1 < iVar3) {
      uVar1 = *(ushort *)(iVar4 + 2 + iVar3 * 4) & 0xff;
      if ((uVar1 == 0) || (uVar1 == 4)) goto joined_r0x0077c575;
      iVar2 = WalkField330DownToNonzero(iVar3);
      param_2 = iVar3;
    }
  }
LAB_0077c59a:
  if ((*(int *)(iVar4 + param_3 * 4) < 0) && (iVar2 = *(int *)(param_1 + 0x338), param_3 < iVar2)) {
    do {
      uVar1 = *(ushort *)(iVar4 + 2 + param_3 * 4) & 0xff;
      uVar10 = CONCAT44(param_2,param_3);
      if ((uVar1 == 1) || (uVar10 = CONCAT44(param_2,param_3), uVar1 == 5)) break;
      uVar10 = Field330LowWordPlusIndex(param_3);
      param_2 = (int)((ulonglong)uVar10 >> 0x20);
      param_3 = (int)uVar10;
    } while (param_3 < iVar2);
    while( true ) {
      param_2 = (int)((ulonglong)uVar10 >> 0x20);
      param_3 = (int)uVar10;
      if ((iVar2 <= param_3) ||
         ((uVar1 = *(ushort *)(iVar4 + 2 + param_3 * 4) & 0xff, uVar1 != 1 && (uVar1 != 5)))) break;
      uVar10 = Field330LowWordPlusIndex(param_3);
    }
  }
  puVar9 = (undefined4 *)(iVar4 + param_2 * 4);
  param_3 = param_3 - param_2;
  iVar4 = *(int *)(param_1 + 0x338) - param_3;
  *(int *)(param_1 + 0x338) = iVar4;
  uVar5 = iVar4 - param_2;
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0x32c) + param_2);
  *(int *)(param_1 + 0x36c) = param_2;
  puVar7 = (undefined4 *)((int)puVar8 + param_3);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  puVar7 = puVar9 + param_3;
  for (uVar6 = *(int *)(param_1 + 0x338) - *(int *)(param_1 + 0x36c) & 0x3fffffff; uVar6 != 0;
      uVar6 = uVar6 - 1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  *(undefined1 *)(*(int *)(param_1 + 0x338) + *(int *)(param_1 + 0x32c)) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x330) + *(int *)(param_1 + 0x338) * 4) = 0;
  *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 5;
  if (*(int *)(param_1 + 0x338) == 0) {
    *(undefined4 *)(param_1 + 800) = 0;
  }
  return;
joined_r0x0077c575:
  while ((iVar2 = iVar3, -1 < iVar2 &&
         ((uVar1 = *(ushort *)(iVar4 + 2 + iVar2 * 4) & 0xff, uVar1 == 0 || (uVar1 == 4))))) {
    iVar3 = WalkField330DownToNonzero(iVar2);
    param_2 = iVar2;
  }
  goto LAB_0077c59a;
}

