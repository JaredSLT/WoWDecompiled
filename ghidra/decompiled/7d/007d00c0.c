
undefined4 __fastcall CopyFive_DAT_0081e194_OrErr21(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 != (undefined4 *)0x0) {
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      FT_Mem_FreeAndClear();
      FT_Mem_FreeAndClear();
      FT_Mem_FreeAndClear();
    }
    puVar2 = &DAT_0081e194;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
    return 0;
  }
  return 6;
}

