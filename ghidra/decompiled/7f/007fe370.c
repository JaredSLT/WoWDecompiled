
void CopyBytes_Base10_ReadU8(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = Cursor8_Base10_ReadU8_Callers1();
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  }
  return;
}

