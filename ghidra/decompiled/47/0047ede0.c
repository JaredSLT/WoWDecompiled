
void ObjectMgr_SkipLivingMove(void)

{
  uint uVar1;
  int iVar2;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = ObjectMgr_SkipMovementInfo();
  CDataStore_ReadSpan(local_10,0x18);
  if ((uVar1 & 0x400000) != 0) {
    local_8 = 0;
    CDataStore_ReadU32_ObjectUpdate(&local_8);
    iVar2 = 0;
    if ((local_8 & 0x10000) != 0) {
      iVar2 = 0xc;
    }
    if ((local_8 & 0x20000) != 0) {
      iVar2 = iVar2 + 8;
    }
    if ((local_8 & 0x40000) != 0) {
      iVar2 = iVar2 + 4;
    }
    CDataStore_ReadSpan(local_c,iVar2 + 0xc);
    local_8 = 0;
    CDataStore_ReadU32_ObjectUpdate(&local_8);
    CDataStore_ReadSpan(local_c,(local_8 * 3 + 3) * 4);
  }
  return;
}

