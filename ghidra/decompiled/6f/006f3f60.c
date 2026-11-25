
void __thiscall lua_rawseti(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  puVar2 = (undefined4 *)luaH_SetNumKeyIfGetnumNil(param_2);
  *puVar2 = *(undefined4 *)(iVar1 + -0x10);
  puVar2[1] = *(undefined4 *)(iVar1 + -0xc);
  puVar2[2] = *(undefined4 *)(iVar1 + -8);
  puVar2[3] = *(undefined4 *)(iVar1 + -4);
  if ((*(int *)(iVar1 + -0xc) != 0) && (DAT_00ceeac4 != 0)) {
    DAT_00ceeac0 = *(int *)(iVar1 + -0xc);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
  return;
}

