
undefined4 __fastcall Lua_PushMetatable_Tag5Or7(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)Lua_index2adr();
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == 5) {
      iVar3 = *(int *)(piVar2[2] + 8);
    }
    else {
      if (*piVar2 != 7) {
        return 0;
      }
      iVar3 = *(int *)(piVar2[2] + 8);
    }
    if ((iVar3 != 0) && (iVar3 != *(int *)(*(int *)(param_1 + 0x10) + 0x48))) {
      puVar1 = *(undefined4 **)(param_1 + 8);
      *puVar1 = 5;
      puVar1[1] = DAT_00ceeac0;
      puVar1[2] = iVar3;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
      return 1;
    }
  }
  return 0;
}

