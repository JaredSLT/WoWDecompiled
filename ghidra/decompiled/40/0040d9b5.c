
LPVOID Crt_calloc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint _Size;
  LPVOID local_24;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00800300;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  uVar2 = param_1 * param_2;
  uVar3 = uVar2;
  ExceptionList = &local_14;
  if (uVar2 < 0xffffffe1) {
    if (uVar2 == 0) {
      uVar3 = 1;
    }
    uVar3 = uVar3 + 0xf & 0xfffffff0;
    ExceptionList = &local_14;
  }
  do {
    local_24 = (LPVOID)0x0;
    if (uVar3 < 0xffffffe1) {
      if (DAT_00cf74ec == 3) {
        if (uVar2 <= DAT_00cf72b0) {
          Crt_LockSlotLazyInit(9);
          local_8 = 0;
          local_24 = (LPVOID)Crt_SbhAllocBlock(uVar2);
          local_8 = 0xffffffff;
          thunk_Crt_SetLocale_LeaveLock_9();
          _Size = uVar2;
          if (local_24 == (void *)0x0) goto LAB_0040daa2;
LAB_0040da91:
          _memset(local_24,0,_Size);
        }
LAB_0040da9d:
        if (local_24 != (LPVOID)0x0) {
          ExceptionList = local_14;
          return local_24;
        }
      }
      else {
        if ((DAT_00cf74ec != 2) || (DAT_00831704 < uVar3)) goto LAB_0040da9d;
        Crt_LockSlotLazyInit(9);
        local_8 = 1;
        local_24 = (LPVOID)Crt_SbhAllocFromRegion(uVar3 >> 4);
        local_8 = 0xffffffff;
        thunk_Crt_SetLocale_LeaveLock_10();
        _Size = uVar3;
        if (local_24 != (void *)0x0) goto LAB_0040da91;
      }
LAB_0040daa2:
      local_24 = HeapAlloc(DAT_00cf74e8,8,uVar3);
    }
    if (local_24 != (LPVOID)0x0) {
      ExceptionList = local_14;
      return local_24;
    }
    if (DAT_00883afc == 0) {
      ExceptionList = local_14;
      return (LPVOID)0x0;
    }
    iVar1 = Crt_CallNewHandler(uVar3);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return (LPVOID)0x0;
    }
  } while( true );
}

