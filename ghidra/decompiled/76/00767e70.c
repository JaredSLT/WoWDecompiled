
void __thiscall CLayoutFrame_DropAnchorMatchingPoint(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 9;
  piVar2 = param_1;
  do {
    piVar2 = piVar2 + 1;
    if ((int *)*piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*(int *)*piVar2 + 0xc))();
      if (param_2 == iVar1) {
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        *piVar2 = 0;
      }
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0xf] = param_1[0xf] & 0xfffffff7;
  if (param_3 != 0) {
    CLayoutFrame_RefreshOrDefer(0);
  }
  return;
}

