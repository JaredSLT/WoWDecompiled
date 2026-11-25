
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleHyperlinkedFrame_Place(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
    iVar1 = SMem3_ReallocCopyZeroTail(param_1[0x137],param_3[5] + 1,s_E__build_buildWoW_ENGINE_Source__0087cdb8,
                         0x25,0);
    param_1[0x137] = iVar1;
    SStr_CopyCapped(iVar1,param_3[4],param_3[5] + 1);
    iVar1 = SMem3_ReallocCopyZeroTail(param_1[0x138],param_3[7] + 1,s_E__build_buildWoW_ENGINE_Source__0087cdb8,
                         0x27,0);
    param_1[0x138] = iVar1;
    SStr_CopyCapped(iVar1,param_3[6],param_3[7] + 1);
    CSimpleTop_StoreScaledXY(param_3[1],param_3[2]);
    CSimpleTop_StoreScaledXY(param_3[3],*param_3);
    thunk_CLayoutFrame_ReleaseAnchors();
    CLayoutFrame_SetPoint(0,param_2 + 0x24,0,(_DAT_007ff9d8 / (float)param_1[0x1f]) * 0.0,
                 (_DAT_007ff9d8 / (float)param_1[0x1f]) * 0.0,1);
    (**(code **)(param_1[9] + 0x14))(0.0 / (float)param_1[0x1f]);
    (**(code **)(param_1[9] + 0x18))(0.0 / (float)param_1[0x1f]);
    param_1[0x34] = 1;
    (**(code **)(*param_1 + 0x88))();
    return;
  }
  param_1[0x34] = 0;
  (**(code **)(*param_1 + 0x84))();
  return;
}

