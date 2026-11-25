
void __thiscall Unit_C_SplineBit4OrSend2c9Unlink(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1[1] != 0) {
    iVar2 = param_1[0x29];
    if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x18) & 4) == 0)) {
      if (param_2 == 0) {
        *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 4;
      }
      else {
        iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
        Unit_C_Send2c9ProgressThenDropSpline(*(undefined4 *)(iVar2 + 300));
      }
    }
    iVar2 = *param_1;
    if (iVar2 != 0) {
      uVar1 = param_1[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar3 = (int *)((int)param_1 + (uVar1 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar3 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar3 = iVar2;
      *(int *)(*param_1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
    }
  }
  return;
}

