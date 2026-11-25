
int __fastcall ObjectMgr_PrepassNearObjects(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined4 local_28;
  uint local_24;
  int local_18;
  char local_14;
  
  local_14 = param_2;
  CDataStore_ReadU32_ObjectUpdate(&local_18);
  iVar2 = 0;
  while (local_18 != 0) {
    local_18 = local_18 + -1;
    TheByteReader_OrShiftedBytes();
    lVar3 = TheActivePlayerGetter();
    if (lVar3 != CONCAT44(local_24,local_28)) {
      if (((local_24 & 0xf0000000) == 0x60000000) || ((local_24 & 0xf0000000) == 0x80000000)) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = '\0';
      }
      if (local_14 == cVar1) {
        ObjectMgr_PromoteThenLogRemember(local_28,local_24);
        iVar2 = iVar2 + 1;
      }
    }
  }
  return iVar2;
}

