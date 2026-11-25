
int __thiscall M2Scene_CreateModel(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = M2Cache_FindOrLoad(param_2,param_3 & 4);
  if ((iVar1 == 0) && (iVar1 = M2Cache_FindOrLoad(s_Spells_ErrorCube_mdx_00860c9c,0), iVar1 == 0)) {
    return 0;
  }
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x428,s_E__build_buildWoW_Engine_Source__008731d4,0x92,0);
  if (iVar2 != 0) {
    iVar2 = M2Model_Construct();
    if ((iVar2 == 0) || (iVar1 = M2Model_LinkInstance(param_1,iVar1,0,param_3), iVar1 != 0))
    goto LAB_007073e1;
    M2Model_Destroy();
    SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
  }
  iVar2 = 0;
LAB_007073e1:
  M2CacheEntry_Release();
  return iVar2;
}

