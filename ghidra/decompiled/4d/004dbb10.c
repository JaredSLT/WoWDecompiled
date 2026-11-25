
bool TaxiMap_LoadTaximapBlp(void)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined1 local_120 [264];
  undefined **local_18;
  undefined4 local_14;
  undefined4 ***local_10;
  uint local_c;
  undefined4 local_8;
  
  SStr_PrintfVaStack(local_120,0x104,s_Interface_TaxiFrame_TAXIMAP_d_bl_0084af70,
               *(undefined4 *)(DAT_00bb4a80 + 4));
  if (DAT_00bb4a78 != 0) {
    iVar1 = Texture_StemEqualsArgOrError57();
    if (iVar1 != 0) {
      return true;
    }
    Fastcall_ReleaseAndDeleteAtZero();
  }
  local_c = (uint)&local_10 | 1;
  local_10 = &local_10;
  local_14 = 8;
  local_8 = 0;
  local_18 = &PTR_FUN_007ffa10;
  puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  DAT_00bb4a78 = Texture_LoadTgaOrBlp(*puVar2,1,0);
  bVar3 = DAT_00bb4a78 != 0;
  CStatus_Dtor_UnlinkList();
  return bVar3;
}

