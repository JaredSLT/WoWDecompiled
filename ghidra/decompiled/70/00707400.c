
int __thiscall M2Scene_CreateChild(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x428,s_E__build_buildWoW_Engine_Source__008731d4,0xaf,0);
  if (iVar1 != 0) {
    iVar1 = M2Model_Construct();
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = M2Model_LinkInstance(param_1,*(undefined4 *)(param_2 + 0x30),param_2,param_3);
    if (iVar2 != 0) {
      return iVar1;
    }
    M2Model_Destroy();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  return 0;
}

