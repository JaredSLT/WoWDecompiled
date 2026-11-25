
undefined4 __thiscall NotifyThis_InvokeOrKeep1(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 8))((int)(short)param_1[3],param_2,param_3);
  if (iVar1 != 0) {
    return 1;
  }
  if (param_1[2] != 0) {
    uVar2 = NotifySlot0C_InvokeKeep1((int)(short)param_1[3],param_2,param_3);
    return uVar2;
  }
  return 0;
}

