
bool Load_Interface_Glues_loading(void)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 ***local_14;
  uint local_10;
  undefined4 local_c;
  
  local_14 = &local_14;
  local_10 = (uint)&local_14 | 1;
  local_c = 0;
  if ((((-1 < DAT_0082f00c) && (DAT_0082f00c <= DAT_00c0daac)) &&
      (iVar1 = *(int *)(DAT_00c0daa8 + DAT_0082f00c * 4), iVar1 != 0)) &&
     (((iVar1 = *(int *)(iVar1 + 0x98), -1 < iVar1 && (iVar1 <= DAT_00c0db10)) &&
      ((iVar1 = *(int *)(DAT_00c0db0c + iVar1 * 4), iVar1 != 0 &&
       (iVar1 = SFile_OpenNestedPathZeroOut(*(undefined4 *)(iVar1 + 8)), iVar1 != 0)))))) {
    puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
    DAT_00882e04 = Texture_LoadTgaOrBlp(*puVar2,0,0);
  }
  if (DAT_00882e04 == 0) {
    puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
    DAT_00882e04 = Texture_LoadTgaOrBlp(*puVar2,0,0);
  }
  bVar3 = DAT_00882e04 != 0;
  CStatus_Dtor_UnlinkList();
  return bVar3;
}

