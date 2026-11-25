
void __fastcall Login_SendCdKeyInfo(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined **local_518;
  undefined4 local_514;
  undefined4 local_510;
  int local_50c [304];
  undefined1 local_4c [20];
  undefined1 local_38 [4];
  undefined1 local_34 [16];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18 [5];
  
  iVar4 = 0;
  local_514 = 0;
  local_510 = 0;
  local_50c[0] = 0;
  local_50c[1] = 0;
  local_50c[2] = 0xffffffff;
  local_518 = &PTR_FUN_0080a7a8;
  PacketBuilder_FlushIfFieldSet();
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x198) + 0x20))(local_18);
  if (cVar1 == '\0') {
    local_18[0] = 0;
  }
  if (*(int *)(param_1 + 0x80) == 4) {
    CDataStore_AppendU8(1);
    thunk_Store_AppendBytesOrInvalidParam(param_1 + 0x84,0x20);
    thunk_Store_AppendBytesOrInvalidParam(param_1 + 0xcc,0x14);
    Grunt_Sha1StoreInitWords();
    Sha1_UpdateBytes(0x20);
    Sha1_UpdateBytes(0x14);
    Sha1_WriteDigest20();
    thunk_Store_AppendBytesOrInvalidParam(local_38,0x14);
    CDataStore_AppendU8(local_18[0]);
    uVar3 = 0;
    if (local_18[0] != 0) {
      do {
        CDataStore_AppendU16(*(undefined2 *)(iVar4 + local_18[3]));
        CDataStore_AppendU32_CmsgPing(*(undefined4 *)(iVar4 + 4 + local_18[3]));
        thunk_Store_AppendBytesOrInvalidParam(iVar4 + 8 + local_18[3],4);
        Grunt_Sha1DigestThreeSpans(iVar4 + local_18[3],param_1 + 0x84,0x20,param_1 + 0x1dc,0x20,local_38);
        thunk_Store_AppendBytesOrInvalidParam(local_38,0x14);
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 0x20;
      } while (uVar3 < local_18[0]);
    }
    (**(code **)(**(int **)(param_1 + 0x198) + 0x1c))(&local_20,&local_24,&local_1c);
    CDataStore_AppendU8(local_20);
    if ((char)local_20 != '\0') {
      thunk_Store_AppendBytesOrInvalidParam(local_24,0x10);
      thunk_Store_AppendBytesOrInvalidParam(local_1c,0x14);
    }
  }
  else {
    uVar2 = SStr_Len(param_1 + 0x19c);
    MD5_InitState();
    Md5_Update(uVar2);
    local_1c = thunk_Crt_CacheTzThenLoctimeNow();
    Md5_Update(4);
    Md5_FinalizeCopyThenZeroCtx();
    CDataStore_AppendU8(3);
    thunk_Store_AppendBytesOrInvalidParam(local_34,0x10);
    Grunt_Sha1StoreInitWords();
    Sha1_UpdateBytes(uVar2);
    Sha1_UpdateBytes(0x10);
    Sha1_UpdateBytes(0x10);
    Sha1_UpdateBytes(0x28);
    Sha1_WriteDigest20();
    thunk_Store_AppendBytesOrInvalidParam(local_4c,0x14);
    Grunt_Sha1StoreInitWords();
    Sha1_UpdateBytes(0x10);
    Sha1_UpdateBytes(0x14);
    Sha1_WriteDigest20();
    thunk_Store_AppendBytesOrInvalidParam(local_4c,0x14);
    CDataStore_AppendU8(local_18[0]);
    iVar4 = 0;
    if (local_18[0] != 0) {
      uVar3 = 0;
      do {
        CDataStore_AppendU16(*(undefined2 *)(iVar4 + local_18[3]));
        CDataStore_AppendU32_CmsgPing(*(undefined4 *)(iVar4 + 4 + local_18[3]));
        thunk_Store_AppendBytesOrInvalidParam(iVar4 + 8 + local_18[3],4);
        Grunt_Sha1DigestThreeSpans(iVar4 + local_18[3],local_34,0x10,param_1 + 0x1dc,0x10,local_4c);
        thunk_Store_AppendBytesOrInvalidParam(local_4c,0x14);
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 0x20;
      } while (uVar3 < local_18[0]);
    }
  }
  local_50c[2] = 0;
  WowConnection_LockedSendIf194(&local_518);
  if (local_18[3] != 0) {
    SMem3_FreeLockedAlways1(local_18[3],s___AUInfo_CdKey_Grunt___0085d6a4,0xfffffffe,0);
  }
  local_518 = &PTR_FUN_0080a7a8;
  if (local_50c[0] != -1) {
    (*(code *)PTR_FUN_0080a7ac)(&local_514,&local_510,local_50c);
  }
  local_518 = &PTR_FUN_007ff9e4;
  if (local_50c[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_514,&local_510,local_50c);
  }
  return;
}

