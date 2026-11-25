
undefined4 * __fastcall LCD_ConstructBase(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  LCDWidget_CtorGfxVtable();
  param_1[0x1f] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  *param_1 = &PTR_FUN_008127c8;
  param_1[0x1c] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0x80;
  puVar2 = param_1 + 0x23;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x22] = 0;
  return param_1;
}

