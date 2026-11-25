
uint ObjectMgr_SkipMovementInfo(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_c [4];
  uint local_8;
  
  local_8 = 0;
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  uVar1 = local_8;
  iVar2 = 0x14;
  if ((local_8 & 0x2000000) != 0) {
    iVar2 = 0x2c;
  }
  if ((local_8 & 0x200000) != 0) {
    iVar2 = iVar2 + 4;
  }
  iVar3 = iVar2 + 4;
  if ((local_8 & 0x2000) != 0) {
    iVar3 = iVar2 + 0x14;
  }
  if ((local_8 & 0x4000000) != 0) {
    iVar3 = iVar3 + 4;
  }
  CDataStore_ReadSpan(local_c,iVar3);
  return uVar1;
}

