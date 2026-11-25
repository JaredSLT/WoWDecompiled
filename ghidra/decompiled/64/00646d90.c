
undefined4 __fastcall SDir_StatPreferWideOrAnsi(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_314 [520];
  undefined1 local_10c [260];
  undefined4 local_8;
  
  if (DAT_00c53f14 == 0) {
    uVar2 = Crt_stat_FindFirstFileA(param_1,param_2);
    return uVar2;
  }
  SDir_Utf8ToWide(local_314,0x104,param_1,0x7fffffff,0,&local_8);
  cVar1 = SDir_ReturnCachedOsMajorGe5();
  if (cVar1 != '\0') {
    uVar2 = Crt_wstat_FindFirstFileW(local_314,param_2);
    return uVar2;
  }
  iVar3 = (*(code *)PTR_FUN_008824c0)(0,0,local_314,local_8,local_10c,0x104,&DAT_008003d8,0);
  if (iVar3 < 1) {
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_2 = 0;
      param_2 = param_2 + 1;
    }
    return 0xffffffff;
  }
  local_10c[iVar3] = 0;
  uVar2 = Crt_stat_FindFirstFileA(local_10c,param_2);
  return uVar2;
}

