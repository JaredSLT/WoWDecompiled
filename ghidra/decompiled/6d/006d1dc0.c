
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SkySunGlare_SetEnabled(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  
  iVar1 = Crt_sprintf_CntStrlen(param_2,&DAT_00835154,&local_8);
  if ((iVar1 != 0) && (local_8 != 0)) {
    ConsoleClient_WriteLine();
    _DAT_00ce97b0 = 1;
    _DAT_00ce9700 = 1;
    return 1;
  }
  ConsoleClient_WriteLine();
  _DAT_00ce97b0 = 0;
  _DAT_00ce9700 = 0;
  return 1;
}

