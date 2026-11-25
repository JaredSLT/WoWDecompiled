
undefined4 __fastcall ParticleNode_AnySlot100Set(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 100) != 0) {
    return 1;
  }
  uVar1 = *(uint *)(param_1 + 0x7c);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = ParticleNode_AnySlot100Set();
      if (iVar2 != 0) {
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return 0;
}

