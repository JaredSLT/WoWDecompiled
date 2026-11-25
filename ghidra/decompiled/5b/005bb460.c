
void __thiscall Grunt_WriteLogonChallengeBody(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  CDataStore_AppendU16(0);
  CDataStore_AppendU32_CmsgPing(*(undefined4 *)(param_3 + 8));
  CDataStore_AppendU8(*(undefined1 *)(param_3 + 0x14));
  CDataStore_AppendU8(*(undefined1 *)(param_3 + 0x15));
  CDataStore_AppendU8(*(undefined1 *)(param_3 + 0x16));
  CDataStore_AppendU16(*(undefined2 *)(param_3 + 0x18));
  CDataStore_AppendU32_CmsgPing(*(undefined4 *)(param_3 + 0xc));
  CDataStore_AppendU32_CmsgPing(*(undefined4 *)(param_3 + 0x10));
  CDataStore_AppendU32_CmsgPing(*(undefined4 *)(param_3 + 0x1c));
  CDataStore_AppendU32(*(undefined4 *)(param_3 + 0x20));
  CDataStore_AppendU32_CmsgPing(*(undefined4 *)(param_1 + 0x7c));
  uVar2 = SStr_Len(param_1 + 0x19c);
  CDataStore_AppendU8(uVar2);
  thunk_Store_AppendBytesOrInvalidParam(param_1 + 0x19c,uVar2);
  CDataStore_PutU16At(uVar1,(ushort)(*(short *)(param_2 + 0x10) - (short)uVar1) - 2);
  return;
}

