
undefined4 __thiscall GameObject_C_GetReaction(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = TheTypedLookup(**(undefined4 **)(param_1 + 0x110),(*(undefined4 **)(param_1 + 0x110))[1],
                         0xb21);
  if (iVar1 != 0) {
    uVar2 = Unit_C_ReactionTowardUnit(param_2);
    return uVar2;
  }
  if (*(int *)(*(int *)(param_1 + 0x110) + 0x38) != 0) {
    uVar2 = Unit_C_ReactionFromFactionRows();
    return uVar2;
  }
  return 3;
}

