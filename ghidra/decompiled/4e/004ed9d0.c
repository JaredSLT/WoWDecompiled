
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MinimapFrame_InitTrackingTexture(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  DAT_00bc8264 = 1;
  thunk_ObjectMgr_ReadFieldCCOrZero();
  Minimap_RebuildAreaPoi();
  DAT_00bc830c = 0x41200000;
  uVar3 = 0;
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar1 + 0x7c) != 0) {
      uVar3 = 4;
    }
  }
  else {
    uVar3 = 1;
  }
  puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,1,1,0);
  CGxDevice_AllocTexB8OrErr57(uVar3,*puVar2,0,IfArg1_UnitViewport_ThenOrtho_bc830c,&DAT_00bc8304);
  DAT_00bc81e4 = 0;
  DAT_00bc81e8 = 0;
  _DAT_00bc81ec = 0;
  _DAT_00bc81f0 = 0;
  _DAT_00bc81f4 = 0;
  return;
}

