
void __thiscall UnitVis_RetargetEffectIdOrFinish(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xb4);
  while (piVar2 = piVar1, piVar2 != (int *)0x0) {
    piVar1 = (int *)piVar2[0x23];
    if ((piVar2[6] == param_2) &&
       (((param_3 != 0 || ((piVar2[0xb] & 0x1000U) == 0)) && ((*(byte *)(piVar2 + 0xb) & 0x20) == 0)
        ))) {
      if (((*piVar2 == 0) || (iVar3 = CM2Model_RequireLoadedChildren(0,0), iVar3 == 0)) ||
         (iVar3 = M2Model_HasAnimId(0x9f), iVar3 == 0)) {
        CEffect_Finish();
      }
      else {
        CommandOpcode(0xffffffff,0x9f,0xffffffff,0,0x3f800000,1,1);
        UnitModel_StoreFields70And78(CEffect_FinishIfSecondZero,piVar2,0);
      }
    }
  }
  return;
}

