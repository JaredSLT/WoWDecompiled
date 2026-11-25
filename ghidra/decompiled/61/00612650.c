
void __thiscall Unit_C_AttachChannelModel90(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Unit_C_FindModelLinkBy1d0(1);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xb4c) == 0)) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x33b2,0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = CEffect_ClearToDefaults();
    }
    *(undefined4 *)(param_1 + 0xb4c) = uVar2;
    CEffect_BindChainGuids(param_1,param_2);
  }
  return;
}

