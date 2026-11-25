
void __fastcall thunk_CLayoutFrame_ReleaseAnchors(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  piVar4 = param_1;
  do {
    piVar4 = piVar4 + 1;
    piVar1 = (int *)*piVar4;
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0xc))();
      if (iVar2 != 0) {
        CLayoutFrame_ClearFrameNodeFlags(param_1,1 << ((byte)uVar3 & 0x1f));
      }
      (**(code **)*piVar1)(1);
      *piVar4 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 9);
  return;
}

