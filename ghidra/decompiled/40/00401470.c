
void __fastcall SFile_EnumListfileAllArchivesSkipMd5(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = param_2;
  local_10 = SStr_Len(param_2);
  local_c = param_3;
  uVar2 = 0;
  local_8 = param_4;
  if (DAT_00882740 != 0) {
    do {
      SFile_EnumListfileSkipMd5(*(undefined4 *)(DAT_008826bc + uVar2 * 4),StrnCmp_InvokeRowOrReturn1,&local_14);
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00882740);
  }
  iVar1 = *(int *)(DAT_008826bc + (DAT_00882744 + param_1) * 4);
  if (iVar1 != 0) {
    SFile_EnumListfileSkipMd5(iVar1,StrnCmp_InvokeRowOrReturn1,&local_14);
  }
  return;
}

