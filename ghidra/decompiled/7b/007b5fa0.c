
int __fastcall ParticleNode_SumSlot100IfType1(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x28) == 1) {
    iVar2 = *(int *)(param_1 + 100);
  }
  for (iVar3 = *(int *)(param_1 + 0x7c); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar1 = ParticleNode_SumSlot100IfType1();
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}

