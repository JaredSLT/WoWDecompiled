
/* re-world.md: The tile loader */

undefined4 TheTileLoader(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_120 [264];
  undefined **local_18;
  undefined4 local_14;
  undefined4 ***local_10;
  uint local_c;
  undefined4 local_8;
  
  local_10 = &local_10;
  local_c = (uint)&local_10 | 1;
  local_14 = 8;
  local_8 = 0;
  local_18 = &PTR_FUN_007ffa10;
  if (DAT_00882b70 == 0) {
    puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
    DAT_00882b70 = Texture_LoadTgaOrBlp(*puVar2,0,0);
    if (DAT_00882b70 == 0) goto LAB_0040751d;
  }
  uVar4 = 0;
  while( true ) {
    uVar1 = uVar4 + 1;
    SStr_PrintfVaStack(local_120,0x104,s_Interface_WorldMap_World_World_d_0082f1d4,uVar1);
    puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
    iVar3 = Texture_LoadTgaOrBlp(*puVar2,0,0);
    (&DAT_00882d70)[uVar4] = iVar3;
    if (iVar3 == 0) break;
    uVar4 = uVar1;
    if (0xb < uVar1) {
      CStatus_Dtor_UnlinkList();
      return 1;
    }
  }
LAB_0040751d:
  CStatus_Dtor_UnlinkList();
  return 0;
}

