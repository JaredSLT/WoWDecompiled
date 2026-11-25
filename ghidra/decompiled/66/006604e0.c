
void __thiscall SComp_Step(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x306c + param_3 * 4);
  uVar4 = 0;
  iVar5 = 0;
  for (iVar2 = *(int *)(iVar1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x10)) {
    uVar4 = uVar4 * 2 | (uint)(*(int *)(iVar2 + 0x14) != iVar1);
    iVar5 = iVar5 + 1;
    iVar1 = iVar2;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  uVar3 = iVar1 + iVar5;
  *(uint *)(param_2 + 0x10) = uVar3;
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | uVar4 << ((byte)iVar1 & 0x1f);
  while (7 < uVar3) {
    if (*(int *)(param_2 + 4) != 0) {
      **(undefined1 **)(param_2 + 8) = *(undefined1 *)(param_2 + 0xc);
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    }
    uVar3 = *(int *)(param_2 + 0x10) - 8;
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) >> 8;
    *(uint *)(param_2 + 0x10) = uVar3;
  }
  return;
}

