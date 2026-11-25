
void Cursor8_Base10_ReadCStringLenMinus1(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  
  param_2 = param_2 + -1;
  if (param_3 == 0) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      uVar1 = Cursor8_Base10_ReadU8_Callers2();
      *param_1 = uVar1;
      param_1 = param_1 + 1;
    }
    *param_1 = 0;
    return;
  }
  CopyBytes_Base10_ReadU8(param_1,param_2);
  param_1[param_2] = 0;
  return;
}

