
undefined4 __fastcall ObjectMgr_ReadLivingMove(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  MovementInfo_ReadRecord();
  TheFloatReader(param_2 + 0x50);
  TheFloatReader(param_2 + 0x54);
  TheFloatReader(param_2 + 0x58);
  TheFloatReader(param_2 + 0x5c);
  TheFloatReader(param_2 + 0x60);
  TheFloatReader(param_2 + 100);
  if ((*(uint *)(param_2 + 0x10) & 0x400000) != 0) {
    CDataStore_ReadU32_ObjectUpdate((uint *)(param_2 + 0x80));
    if ((*(uint *)(param_2 + 0x80) & 0x10000) != 0) {
      TheFloatReader(param_2 + 0x70);
      TheFloatReader(param_2 + 0x74);
      TheFloatReader(param_2 + 0x78);
    }
    if ((*(uint *)(param_2 + 0x80) & 0x20000) != 0) {
      TheEightByteReader(param_2 + 0x68);
    }
    if ((*(uint *)(param_2 + 0x80) & 0x40000) != 0) {
      TheFloatReader(param_2 + 0x7c);
    }
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    CDataStore_ReadU32(&local_c);
    *(int *)(param_2 + 0x84) = iVar1 - local_c;
    CDataStore_ReadU32_ObjectUpdate(param_2 + 0x8c);
    CDataStore_ReadU32_ObjectUpdate(param_2 + 0x90);
    local_8 = 0;
    CDataStore_ReadU32_ObjectUpdate(&local_8);
    iVar1 = local_8;
    if (local_8 != 0) {
      CDataStore_ReadSpan(&local_10,local_8 * 0xc);
      TaxiArcLength(local_10,iVar1);
    }
    TheFloatReader(param_2 + 0xc0);
    TheFloatReader(param_2 + 0xc4);
    TheFloatReader(param_2 + 200);
  }
  return param_1;
}

