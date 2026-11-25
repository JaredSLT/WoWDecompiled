
void __thiscall
CopySwappedU16StopWhenHighNibbleD8(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
            undefined2 *param_6)

{
  int in_EAX;
  int iVar1;
  
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  iVar1 = *param_3;
  if (((int)((int)param_6 - *param_5 & 0xfffffffeU) < param_4 - iVar1) &&
     ((*(byte *)(param_4 + -2) & 0xf8) == 0xd8)) {
    param_4 = param_4 + -2;
  }
  while ((iVar1 != param_4 && ((undefined2 *)*param_5 != param_6))) {
    *(undefined2 *)*param_5 = CONCAT11(*(undefined1 *)*param_3,((undefined1 *)*param_3)[1]);
    *param_5 = *param_5 + 2;
    iVar1 = *param_3 + 2;
    *param_3 = iVar1;
  }
  return;
}

