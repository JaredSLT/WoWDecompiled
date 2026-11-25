
undefined4 SFile_Crc32OfPath(char *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  char *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  local_24 = param_1;
  local_1c = 3;
  local_18 = 3;
  local_20 = 0x80000000;
  local_14 = 0x8000000;
  puVar4 = (undefined4 *)OsFile_OpenHandleOrBufferedStream(&local_24,0);
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)StreamCursor_Alloc18Ctor((int)&param_1 + 3,puVar4);
    if (puVar5 != (undefined4 *)0x0) {
      local_8 = 0;
      local_10 = 0;
      local_c = 0;
      cVar3 = StreamCursor_ForwardSlot10(&local_10);
      if ((cVar3 != '\0') && (Crt_chkstk_Probe(), -1 < local_c)) {
        if (0 < local_c) goto LAB_006533f0;
        do {
          if (local_10 == 0) break;
LAB_006533f0:
          if (0 < local_c) goto LAB_00653402;
          uVar7 = local_10;
          if ((-1 < local_c) && (0x7fff < local_10)) goto LAB_00653402;
          while( true ) {
            uVar6 = SFile_ReadAdvanceCursor(&stack0xffffffd0,uVar7);
            if (uVar6 != uVar7) {
              iVar1 = puVar5[2];
              iVar2 = puVar5[1];
              puVar5[2] = iVar1 + -1;
              if (iVar1 + -1 == 0) {
                (**(code **)*puVar5)(1);
              }
              if (iVar2 != 0) {
                SFile_DecRefDeleteChain();
              }
              return 0;
            }
            local_8 = zlib_crc32(uVar7);
            bVar8 = local_10 < uVar7;
            local_10 = local_10 - uVar7;
            local_c = local_c - (uint)bVar8;
            if (local_c < 1) break;
LAB_00653402:
            uVar7 = 0x8000;
          }
        } while (-1 < local_c);
      }
      iVar1 = puVar5[2];
      iVar2 = puVar5[1];
      puVar5[2] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        (**(code **)*puVar5)(1);
      }
      if (iVar2 != 0) {
        SFile_DecRefDeleteChain();
      }
      return local_8;
    }
    iVar1 = puVar4[2];
    iVar2 = puVar4[1];
    puVar4[2] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)*puVar4)(1);
    }
    if (iVar2 != 0) {
      SFile_DecRefDeleteChain();
    }
  }
  return 0;
}

