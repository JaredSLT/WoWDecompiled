
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Cmd_detailDoodadAlpha(undefined4 param_1,undefined4 param_2)

{
  uint local_8;
  
  Crt_sprintf_CntStrlen(param_2,&DAT_00835154,&local_8);
  if (0xff < local_8) {
    ConsoleClient_WriteLine();
    return 1;
  }
  _DAT_00c7b2fc = local_8;
  return 1;
}

