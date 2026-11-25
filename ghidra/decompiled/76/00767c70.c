
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
CLayoutFrame_SetPoint(int param_1,int param_2,int param_3,int param_4,float param_5,float param_6,int param_7
            )

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_3 == 0) || (param_3 == param_1)) {
    SErr_SetCachedError(0x57);
    return;
  }
  piVar1 = *(int **)(param_1 + 4 + param_2 * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (iVar2 != 0) {
      if ((((iVar2 == param_3) && (piVar1[4] == param_4)) &&
          (ABS((float)piVar1[1] - param_5) < _DAT_008029d4)) &&
         (ABS((float)piVar1[2] - param_6) < _DAT_008029d4)) {
        return;
      }
      CLayoutFrame_ClearFrameNodeFlags(param_1,1 << ((byte)param_2 & 0x1f));
    }
    (**(code **)*piVar1)(1);
  }
  puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_ENGINE_Source__00878500,0x1c5,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = param_5;
    puVar3[2] = param_6;
    puVar3[3] = param_3;
    puVar3[4] = param_4;
    *puVar3 = &PTR_FUN_0081c44c;
  }
  *(undefined4 **)(param_1 + 4 + param_2 * 4) = puVar3;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffff7;
  CLayoutFrame_OrFrameNodeFlags(param_1,1 << ((byte)param_2 & 0x1f));
  if (param_7 != 0) {
    CLayoutFrame_RefreshOrDefer(0);
  }
  return;
}

