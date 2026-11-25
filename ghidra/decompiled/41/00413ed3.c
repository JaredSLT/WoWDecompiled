
BOOL Crt_GetStringTypeW(DWORD param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 LCID param_6)

{
  undefined1 *puVar1;
  int iVar2;
  BOOL BVar3;
  size_t _Size;
  int iVar4;
  int aiStack_7c [3];
  int iStack_70;
  undefined1 *puStack_6c;
  int aiStack_5c [3];
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00800bb8;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc4;
  iVar4 = DAT_00883ba4;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc4;
  if (DAT_00883ba4 == 0) {
    ExceptionList = &local_14;
    iVar2 = (*(code *)PTR_FUN_008824a0)();
    iVar4 = 1;
    puVar1 = local_1c;
    if (iVar2 == 0) {
      aiStack_5c[2] = 0x413f32;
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
  DAT_00883ba4 = iVar4;
  if (DAT_00883ba4 != 1) {
    if (DAT_00883ba4 == 2) {
      if (param_5 == 0) {
        param_5 = DAT_00883b18;
      }
      aiStack_5c[2] = param_2;
      aiStack_5c[1] = 0x220;
      aiStack_5c[0] = param_5;
      _Size = (*(code *)PTR_FUN_008824c0)();
      if (_Size != 0) {
        local_8 = 0;
        Crt_chkstk_Probe();
        puStack_6c = (undefined1 *)0x413fb6;
        local_1c = (undefined1 *)aiStack_5c;
        _memset(aiStack_5c,0,_Size);
        local_8 = 0xffffffff;
        if (&stack0x00000000 != (undefined1 *)0x5c) {
          iStack_70 = param_3;
          aiStack_7c[2] = param_2;
          aiStack_7c[1] = 0x220;
          aiStack_7c[0] = param_5;
          puStack_6c = (undefined1 *)aiStack_5c;
          iVar4 = (*(code *)PTR_FUN_008824c0)();
          if (iVar4 != 0) {
            local_8 = 1;
            Crt_chkstk_Probe();
            local_8 = 0xffffffff;
            if (&stack0x00000000 != (undefined1 *)0x7c) {
              if (param_6 == 0) {
                param_6 = DAT_00883b08;
              }
              param_3 = param_3 * 2;
              local_1c = (undefined1 *)aiStack_7c;
              *(short *)((int)aiStack_7c + param_3) = -1;
              *(undefined2 *)(&stack0xffffff82 + param_3) = 0xffff;
              BVar3 = GetStringTypeA(param_6,param_1,(LPCSTR)aiStack_5c,_Size,(LPWORD)aiStack_7c);
              if ((*(short *)(&stack0xffffff82 + param_3) != -1) &&
                 (*(short *)((int)aiStack_7c + param_3) == -1)) {
                Crt_Memmove_Alt(param_4,aiStack_7c,param_3);
                ExceptionList = local_14;
                return BVar3;
              }
            }
          }
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  BVar3 = (*(code *)PTR_FUN_008824a0)();
  ExceptionList = local_14;
  return BVar3;
}

