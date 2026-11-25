
void __fastcall UIMacros_RunMacro(uint param_1)

{
  uint *puVar1;
  
  if (DAT_00bdcc5c != 0xffffffff) {
    puVar1 = *(uint **)(DAT_00bdcc54 + 8 + (DAT_00bdcc5c & param_1) * 0xc);
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (uint *)0x0)) {
      puVar1 = (uint *)0x0;
    }
    for (; (((uint)puVar1 & 1) == 0 && (puVar1 != (uint *)0x0));
        puVar1 = *(uint **)((int)puVar1 +
                           *(int *)(DAT_00bdcc54 + (DAT_00bdcc5c & param_1) * 0xc) + 4)) {
      if (*puVar1 == param_1) {
        UIMacros_ExecuteBodyLines();
        return;
      }
    }
  }
  UIMacros_ExecuteBodyLines();
  return;
}

