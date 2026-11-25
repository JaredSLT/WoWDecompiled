
undefined4 __fastcall ObjectMgr_RemoveOutOfRange(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 local_28;
  uint local_24;
  int local_14;
  
  CDataStore_ReadU32_ObjectUpdate(&local_14);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = 0;
  while (local_14 != 0) {
    local_14 = local_14 + -1;
    TheByteReader_OrShiftedBytes();
    if (((local_24 & 0xf0000000) == 0x60000000) || ((local_24 & 0xf0000000) == 0x80000000)) {
      iVar3 = iVar3 + 1;
    }
    else {
      lVar4 = TheActivePlayerGetter();
      if (lVar4 != CONCAT44(local_24,local_28)) {
        ObjectMgr_ForgetObject(local_28,local_24);
      }
    }
  }
  local_14 = -1;
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    do {
      TheByteReader_OrShiftedBytes();
      if (((local_24 & 0xf0000000) == 0x60000000) || ((local_24 & 0xf0000000) == 0x80000000)) {
        ObjectMgr_ForgetObject(local_28,local_24);
        iVar3 = iVar3 + -1;
      }
    } while (iVar3 != 0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  return 0;
}

