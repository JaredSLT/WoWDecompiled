
undefined4 __thiscall WowConnection_BindPortListenNonblock(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_14;
  undefined2 local_12;
  uint local_10;
  
  if (*(int *)(param_1 + 4) < 0) {
    iVar1 = WowConnection_CreateSocket();
    *(int *)(param_1 + 4) = iVar1;
    if (-1 < iVar1) {
      local_14 = 2;
      *(short *)(param_1 + 0x5c) = (short)param_2;
      local_10 = -(uint)((char)param_3 != '\0') & 0x7f000001;
      local_12 = Ordinal_9(param_2);
      iVar1 = Ordinal_2(*(undefined4 *)(param_1 + 4),&local_14,0x10);
      if (iVar1 < 0) {
        NetObj_Unlink62cThenOneByteWake(param_1);
        uVar2 = *(undefined4 *)(param_1 + 4);
      }
      else {
        iVar1 = Ordinal_13(*(undefined4 *)(param_1 + 4),10000);
        if (-1 < iVar1) {
          param_3 = 1;
          Ordinal_12(*(undefined4 *)(param_1 + 4),0x8004667e,&param_3);
          NetObj_Link62cThenTcpNoDelay(param_1);
          TheOneByteWake_SetField10(3);
          return 1;
        }
        NetObj_Unlink62cThenOneByteWake(param_1);
        uVar2 = *(undefined4 *)(param_1 + 4);
      }
      BitsetC2a378_ClearAfterOrdinal3(uVar2);
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
  return 0;
}

