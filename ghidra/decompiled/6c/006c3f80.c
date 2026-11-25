
void __fastcall CMapObjGroup_RelinkCopyThenGreenTex(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x150);
  iVar3 = *(int *)(param_1 + 0x158);
  iVar1 = *(int *)(*(int *)(iVar3 + 0x1e4) + param_1);
  piVar4 = (int *)(*(int *)(iVar3 + 0x1e4) + param_1);
  if (iVar1 != 0) {
    uVar6 = piVar4[1];
    if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
      piVar2 = (int *)((int)piVar4 + (uVar6 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar2 = (int *)(uVar6 & 0xfffffffe);
    }
    *piVar2 = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar1 = *(int *)(iVar3 + 0x1e8);
  *piVar4 = iVar1;
  piVar4[1] = *(int *)(iVar1 + 4);
  *(int *)(iVar1 + 4) = param_1;
  *(int **)(iVar3 + 0x1e8) = piVar4;
  *(int *)(param_1 + 0xc0) = *(int *)(*(int *)(param_1 + 0x158) + 0x128) + *(int *)(iVar8 + 0x14);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar8 + 0x1c);
  puVar5 = (undefined4 *)(iVar8 + 0x20);
  puVar7 = (undefined4 *)(param_1 + 0x14);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  *(uint *)(param_1 + 0x2c) = (uint)*(ushort *)(iVar8 + 0x38);
  *(uint *)(param_1 + 0x30) = (uint)*(ushort *)(iVar8 + 0x3a);
  *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(iVar8 + 0x3c);
  *(undefined2 *)(param_1 + 0x3e) = *(undefined2 *)(iVar8 + 0x3e);
  *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)(iVar8 + 0x40);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar8 + 0x44);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar8 + 0x48);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(iVar8 + 0x4c);
  CMapObjGroup_ParseSpansThenBind(iVar8 + 0x58);
  uVar6 = 0;
  if (*(int *)(param_1 + 0x13c) != 0) {
    iVar8 = 0;
    do {
      createcrappygreentexture_blp(*(undefined1 *)(iVar8 + 0x17 + *(int *)(param_1 + 0xdc)));
      uVar6 = uVar6 + 1;
      iVar8 = iVar8 + 0x18;
    } while (uVar6 < *(uint *)(param_1 + 0x13c));
  }
  *(undefined1 *)(param_1 + 0x164) = 1;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  return;
}

