
size_t CRT_crtLCMapStringA(LCID param_1,uint param_2,undefined4 param_3,int param_4,char *param_5,
                   size_t param_6,int param_7)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int aiStack_7c [3];
  int iStack_70;
  undefined1 *puStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int aiStack_5c [2];
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00816690;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_00cf082c == 0) {
    aiStack_5c[1] = 0x747e15;
    ExceptionList = &local_14;
    iVar1 = (*(code *)PTR_FUN_008824a8)();
    if (iVar1 == 0) {
      aiStack_5c[1] = 0x747e31;
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_00cf082c = 2;
    }
    else {
      DAT_00cf082c = 1;
    }
  }
  if (0 < param_4) {
    param_4 = CRT_wcsnlen();
  }
  if (DAT_00cf082c == 1) {
    aiStack_5c[1] = 0x747e7a;
    sVar2 = (*(code *)PTR_FUN_008824a8)();
    ExceptionList = local_14;
    return sVar2;
  }
  if (DAT_00cf082c == 2) {
    if (param_7 == 0) {
      param_7 = DAT_00883b18;
    }
    aiStack_5c[1] = 0x220;
    aiStack_5c[0] = param_7;
    uStack_60 = 0x747ead;
    iVar1 = (*(code *)PTR_FUN_008824c0)();
    if (iVar1 != 0) {
      local_8 = 0;
      uStack_60 = 0x747ec5;
      Crt_chkstk_Probe();
      local_8 = 0xffffffff;
      if (&stack0x00000000 != (undefined1 *)0x5c) {
        uStack_60 = 0;
        uStack_64 = 0;
        iStack_70 = param_4;
        aiStack_7c[2] = param_3;
        aiStack_7c[1] = 0x220;
        aiStack_7c[0] = param_7;
        puStack_6c = (undefined1 *)aiStack_5c;
        iStack_68 = iVar1;
        iVar3 = (*(code *)PTR_FUN_008824c0)();
        if (iVar3 != 0) {
          sVar2 = LCMapStringA(param_1,param_2,(LPCSTR)aiStack_5c,iVar1,(LPSTR)0x0,0);
          if (sVar2 != 0) {
            local_8 = 1;
            Crt_chkstk_Probe();
            local_8 = 0xffffffff;
            if ((&stack0x00000000 != (undefined1 *)0x7c) &&
               (iVar1 = LCMapStringA(param_1,param_2,(LPCSTR)aiStack_5c,iVar1,(LPSTR)aiStack_7c,
                                     sVar2), iVar1 != 0)) {
              if ((param_2 & 0x400) != 0) {
                if (param_6 != 0) {
                  if ((int)sVar2 <= (int)param_6) {
                    param_6 = sVar2;
                  }
                  _strncpy(param_5,(char *)aiStack_7c,param_6);
                  ExceptionList = local_14;
                  return sVar2;
                }
                ExceptionList = local_14;
                return sVar2;
              }
              if (param_6 == 0) {
                param_6 = 0;
                param_5 = (char *)0x0;
              }
              sVar2 = (*(code *)PTR_FUN_008824b0)(param_7,1,aiStack_7c,sVar2,param_5,param_6);
              if (sVar2 != 0) {
                ExceptionList = local_14;
                return sVar2;
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}

