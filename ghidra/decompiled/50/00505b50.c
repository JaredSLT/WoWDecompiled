
void __thiscall CharacterModelBase_SetUnit(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x3e0) = param_2;
  *(undefined4 *)(param_1 + 0x3e4) = param_3;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  if (*(int *)(param_1 + 0xd4) != 0) {
    iVar1 = TheTypedLookup(param_2,param_3,0x8e);
    if (iVar1 != 0) {
      CharacterModelBase_ApplyUnitModel(iVar1);
    }
  }
  return;
}

