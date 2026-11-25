
int Crt_GetLocaleInfoA(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,int param_5)

{
  int iVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00800c28;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_00883c68 == 0) {
    ExceptionList = &local_14;
    iVar1 = (*(code *)PTR_FUN_00882494)();
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_00883c68 = 2;
    }
    else {
      DAT_00883c68 = 1;
    }
  }
  if (DAT_00883c68 != 2) {
    if (DAT_00883c68 == 1) {
      if (param_5 == 0) {
        param_5 = DAT_00883b18;
      }
      iVar1 = (*(code *)PTR_FUN_00882494)();
      if (iVar1 != 0) {
        local_8 = 0;
        Crt_chkstk_Probe();
        local_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x44) &&
           (iVar1 = (*(code *)PTR_FUN_00882494)(param_1,param_2,&stack0xffffffbc,iVar1), iVar1 != 0)
           ) {
          if (param_4 == 0) {
            param_4 = 0;
            param_3 = (LPSTR)0x0;
          }
          iVar1 = (*(code *)PTR_FUN_008824c0)
                            (param_5,0x220,&stack0xffffffbc,0xffffffff,param_3,param_4,0,0);
          ExceptionList = local_14;
          return iVar1;
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return iVar1;
}

