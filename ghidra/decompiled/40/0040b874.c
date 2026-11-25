
byte * Crt_ReallocSbhOrHeap(byte *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 local_3c;
  uint local_38;
  byte *local_34;
  undefined4 local_30;
  int local_2c;
  byte *local_28;
  uint local_24;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_008001e8;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  pbVar3 = (byte *)0x0;
  if (param_1 == (byte *)0x0) {
    ExceptionList = &local_14;
    pbVar3 = _malloc(param_2);
  }
  else {
    if (param_2 == 0) {
      ExceptionList = &local_14;
      Crt_FreeSbhOrHeap(param_1);
    }
    else {
      ExceptionList = &local_14;
      if (DAT_00cf74ec == 3) {
        do {
          local_28 = (byte *)0x0;
          if (param_2 < 0xffffffe1) {
            Crt_LockSlotLazyInit(9);
            local_8 = 0;
            local_2c = Crt_SbhFindRegion(param_1);
            if (local_2c != 0) {
              if (param_2 <= DAT_00cf72b0) {
                iVar1 = Crt_SbhResizeBlock(local_2c,param_1,param_2);
                if (iVar1 == 0) {
                  local_28 = (byte *)Crt_SbhAllocBlock(param_2);
                  if (local_28 != (byte *)0x0) {
                    local_24 = *(int *)(param_1 + -4) - 1;
                    uVar2 = local_24;
                    if (param_2 <= local_24) {
                      uVar2 = param_2;
                    }
                    Crt_memmove(local_28,param_1,uVar2);
                    local_2c = Crt_SbhFindRegion(param_1);
                    Crt_SbhFreeBlock(local_2c,param_1);
                  }
                }
                else {
                  local_28 = param_1;
                }
              }
              if (local_28 == (byte *)0x0) {
                if (param_2 == 0) {
                  param_2 = 1;
                }
                param_2 = param_2 + 0xf & 0xfffffff0;
                local_28 = HeapAlloc(DAT_00cf74e8,0,param_2);
                if (local_28 != (byte *)0x0) {
                  local_24 = *(int *)(param_1 + -4) - 1;
                  uVar2 = local_24;
                  if (param_2 <= local_24) {
                    uVar2 = param_2;
                  }
                  Crt_memmove(local_28,param_1,uVar2);
                  Crt_SbhFreeBlock(local_2c,param_1);
                }
              }
            }
            local_8 = 0xffffffff;
            thunk_Crt_SetLocale_LeaveLock();
            if (local_2c == 0) {
              if (param_2 == 0) {
                param_2 = 1;
              }
              param_2 = param_2 + 0xf & 0xfffffff0;
              local_28 = HeapReAlloc(DAT_00cf74e8,0,param_1,param_2);
            }
          }
          if (local_28 != (byte *)0x0) {
            ExceptionList = local_14;
            return local_28;
          }
          if (DAT_00883afc == (byte *)0x0) {
            ExceptionList = local_14;
            return (byte *)0x0;
          }
          iVar1 = Crt_CallNewHandler(param_2);
        } while (iVar1 != 0);
      }
      else {
        ExceptionList = &local_14;
        if (DAT_00cf74ec == 2) {
          ExceptionList = &local_14;
          if (param_2 < 0xffffffe1) {
            if (param_2 == 0) {
              param_2 = 0x10;
              ExceptionList = &local_14;
            }
            else {
              param_2 = param_2 + 0xf & 0xfffffff0;
              ExceptionList = &local_14;
            }
          }
          do {
            local_28 = pbVar3;
            if (param_2 < 0xffffffe1) {
              Crt_LockSlotLazyInit(9);
              local_8 = 1;
              pbVar3 = (byte *)Crt_SbhPageListFind(param_1,&local_3c,&local_30);
              local_34 = pbVar3;
              if (pbVar3 == (byte *)0x0) {
                local_28 = HeapReAlloc(DAT_00cf74e8,0,param_1,param_2);
              }
              else {
                if (param_2 < DAT_00831704) {
                  iVar1 = Crt_SbhAdjustBlockSize(local_3c,local_30,pbVar3,param_2 >> 4);
                  if (iVar1 == 0) {
                    local_28 = (byte *)Crt_SbhAllocFromRegion(param_2 >> 4);
                    if (local_28 != (byte *)0x0) {
                      local_38 = (uint)*pbVar3 << 4;
                      uVar2 = local_38;
                      if (param_2 <= local_38) {
                        uVar2 = param_2;
                      }
                      Crt_memmove(local_28,param_1,uVar2);
                      Crt_SbhAddFreeAndMaybeDecommit(local_3c,local_30,pbVar3);
                    }
                  }
                  else {
                    local_28 = param_1;
                  }
                }
                if ((local_28 == (byte *)0x0) &&
                   (local_28 = HeapAlloc(DAT_00cf74e8,0,param_2), local_28 != (byte *)0x0)) {
                  local_38 = (uint)*pbVar3 << 4;
                  uVar2 = local_38;
                  if (param_2 <= local_38) {
                    uVar2 = param_2;
                  }
                  Crt_memmove(local_28,param_1,uVar2);
                  Crt_SbhAddFreeAndMaybeDecommit(local_3c,local_30,pbVar3);
                }
              }
              local_8 = 0xffffffff;
              thunk_Crt_SetLocale_LeaveLock_2();
            }
            if (local_28 != pbVar3) {
              ExceptionList = local_14;
              return local_28;
            }
            if (DAT_00883afc == pbVar3) {
              ExceptionList = local_14;
              return local_28;
            }
            iVar1 = Crt_CallNewHandler(param_2);
          } while (iVar1 != 0);
        }
        else {
          do {
            pbVar3 = (byte *)0x0;
            if (param_2 < 0xffffffe1) {
              if (param_2 == 0) {
                param_2 = 1;
              }
              param_2 = param_2 + 0xf & 0xfffffff0;
              pbVar3 = HeapReAlloc(DAT_00cf74e8,0,param_1,param_2);
            }
            if (pbVar3 != (byte *)0x0) {
              ExceptionList = local_14;
              return pbVar3;
            }
            if (DAT_00883afc == (byte *)0x0) {
              ExceptionList = local_14;
              return (byte *)0x0;
            }
            iVar1 = Crt_CallNewHandler(param_2);
          } while (iVar1 != 0);
        }
      }
    }
    pbVar3 = (byte *)0x0;
  }
  ExceptionList = local_14;
  return pbVar3;
}

