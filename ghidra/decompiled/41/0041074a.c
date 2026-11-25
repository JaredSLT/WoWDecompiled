
BOOL Crt_GetStringTypeA(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,int param_5,LCID param_6)

{
  undefined1 *puVar1;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  int iStack_50;
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00800378;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar4 = DAT_00883b24;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (DAT_00883b24 == 0) {
    ExceptionList = &local_14;
    iVar2 = (*(code *)PTR_FUN_008824a0)();
    iVar4 = 1;
    puVar1 = local_1c;
    if (iVar2 == 0) {
      iStack_50 = 0x4107a9;
      BVar3 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar3 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar4 = 2;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  DAT_00883b24 = iVar4;
  if (DAT_00883b24 != 2) {
    if (DAT_00883b24 == 1) {
      if (param_5 == 0) {
        param_5 = DAT_00883b18;
      }
      iStack_50 = param_5;
      iVar4 = (*(code *)PTR_FUN_008824b0)();
      if (iVar4 != 0) {
        local_8 = 0;
        Crt_chkstk_Probe();
        local_1c = (undefined1 *)&iStack_50;
        _memset(&iStack_50,0,iVar4 * 2);
        local_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x50) &&
           (iVar4 = (*(code *)PTR_FUN_008824b0)(param_5,1,param_2,param_3,&iStack_50,iVar4),
           iVar4 != 0)) {
          BVar3 = (*(code *)PTR_FUN_008824a0)(param_1,&iStack_50,iVar4,param_4);
          ExceptionList = local_14;
          return BVar3;
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = DAT_00883b08;
  }
  iStack_50 = 0x4107dd;
  BVar3 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return BVar3;
}

