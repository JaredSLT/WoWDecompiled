
undefined4 * __thiscall CSimpleFontString_Destroy_SMem3_FreeLockedAlways1(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x4c;
  if (puVar1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  *param_1 = &PTR_FUN_0080131c;
  CSimpleFontString_Destroy();
  if (((param_2 & 1) != 0) && (puVar1 != (undefined4 *)0x0)) {
    SMem3_FreeLockedAlways1(puVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  return puVar1;
}

