
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall WorldMap_CreateMiniArrowModel(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if ((DAT_00b6e6bc == (int *)0x0) && (param_1 != 0)) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x3dc,s_E__build_buildWoW_WoW_Source_Ui__00845390,0x337,0);
    if (iVar1 == 0) {
      DAT_00b6e6bc = (int *)0x0;
    }
    else {
      DAT_00b6e6bc = (int *)Vtable81c608_CtorResetLightWhite(param_1);
    }
    (**(code **)(*DAT_00b6e6bc + 0x94))(s_Interface_Minimap_MinimapArrow_m_008453c0);
    fVar2 = (float10)scaleY(0x3f800000);
    DAT_00b6e6bc[0xe8] = (int)(float)(fVar2 * (float10)_DAT_00806560);
    if (DAT_00b6e6bc[0xc6] != 0) {
      iVar1 = CM2Model_RequireLoadedChildren(0,0);
      if (iVar1 != 0) {
        MinimapArrow_StoreHalfExtents();
        return;
      }
    }
  }
  return;
}

