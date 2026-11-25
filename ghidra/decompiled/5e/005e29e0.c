
undefined4 __thiscall Player_C_ApplyTabardForGuildId(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_2,param_3,0x886);
  if (((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 4 & 1) != 0)) &&
     (*(int *)(*(int *)(iVar1 + 0xe68) + 0xc) == param_1)) {
    Player_C_ApplyEquippedTabard();
  }
  return 1;
}

