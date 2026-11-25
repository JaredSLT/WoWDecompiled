
undefined4 Crt_GetLocaleInfoW(LCID param_1,LCTYPE param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00800c18;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_00883c64 == 0) {
    ExceptionList = &local_14;
    iVar1 = (*(code *)PTR_FUN_00882494)(0,1,0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_00883c64 = 2;
    }
    else {
      DAT_00883c64 = 1;
    }
  }
  if (DAT_00883c64 != 1) {
    if (DAT_00883c64 == 2) {
      if (param_5 == 0) {
        param_5 = DAT_00883b18;
      }
      iVar1 = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
      if (iVar1 != 0) {
        local_8 = 0;
        Crt_chkstk_Probe();
        local_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x34) &&
           (iVar1 = GetLocaleInfoA(param_1,param_2,&stack0xffffffcc,iVar1), iVar1 != 0)) {
          if (param_4 == 0) {
            param_4 = 0;
            param_3 = 0;
          }
          uVar2 = (*(code *)PTR_FUN_008824b0)(param_5,1,&stack0xffffffcc,0xffffffff,param_3,param_4)
          ;
          ExceptionList = local_14;
          return uVar2;
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  uVar2 = (*(code *)PTR_FUN_00882494)(param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return uVar2;
}

