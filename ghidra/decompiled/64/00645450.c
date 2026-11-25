
void __thiscall SMem3_HeapSwapSlots(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + param_3 * 4);
  iVar3 = *(int *)(iVar1 + param_2 * 4);
  *(int *)(iVar1 + param_2 * 4) = iVar2;
  *(int *)(*param_1 + param_3 * 4) = iVar3;
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0x1f ^ param_2 << 5;
  *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0x1f ^ param_3 << 5;
  return;
}

