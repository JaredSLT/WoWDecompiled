
void __thiscall
CLayoutFrame_SetAbsPoint(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)(param_1 + 4 + param_2 * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (iVar2 != 0) {
      CLayoutFrame_ClearFrameNodeFlags(param_1,1 << ((byte)param_2 & 0x1f));
    }
    (**(code **)*piVar1)(1);
  }
  puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0xc,s_E__build_buildWoW_ENGINE_Source__00878500,0x19b,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = param_3;
    puVar3[2] = param_4;
    *puVar3 = &PTR_FUN_0081c42c;
  }
  *(undefined4 **)(param_1 + 4 + param_2 * 4) = puVar3;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffff7;
  if (param_5 != 0) {
    CLayoutFrame_RefreshOrDefer(0);
  }
  return;
}

