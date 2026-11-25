
int __thiscall CSimpleFontString_Destroy_2(int param_1,byte param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x130);
  }
  *puVar1 = &PTR_FUN_0080131c;
  CSimpleFontString_Destroy();
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

