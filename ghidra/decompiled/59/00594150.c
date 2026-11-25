
void __thiscall EGxRenderState_AppendIndexStoreNot(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  
  iVar2 = *(int *)(param_1 + 0x28);
  uVar1 = iVar2 + 1;
  if ((*(uint *)(param_1 + 0x28) < uVar1) && (*(uint *)(param_1 + 0x24) < uVar1)) {
    iVar5 = *(int *)(param_1 + 0x30);
    if (iVar5 == 0) {
      iVar5 = Pow2_HighestBitUnder64ElseStoreC(uVar1);
    }
    uVar6 = AlignUpModulo_AfterCap64(uVar1,iVar5);
    EGxRenderState_SetCapacity(uVar6);
  }
  *(uint *)(param_1 + 0x28) = uVar1;
  *(int *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) = param_2;
  iVar5 = param_2 * 0x18;
  *(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x14 + iVar5) = 1;
  iVar2 = *(int *)(param_1 + 0x2824);
  uVar1 = *(uint *)(iVar2 + 4 + iVar5);
  uVar3 = *(uint *)(iVar2 + 8 + iVar5);
  uVar4 = ((uint *)(iVar2 + iVar5))[3];
  puVar7 = (uint *)(*(int *)(param_1 + 0x2830) + param_2 * 0x10);
  *puVar7 = ~*(uint *)(iVar2 + iVar5);
  puVar7[1] = ~uVar1;
  puVar7[2] = ~uVar3;
  puVar7[3] = ~uVar4;
  return;
}

