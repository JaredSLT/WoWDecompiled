
void XML_big2_toUtf16(undefined4 param_1,int *param_2,int param_3,int *param_4,undefined2 *param_5)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (((int)((int)param_5 - *param_4 & 0xfffffffeU) < param_3 - iVar1) &&
     ((*(byte *)(param_3 + -2) & 0xf8) == 0xd8)) {
    param_3 = param_3 + -2;
  }
  while ((iVar1 != param_3 && ((undefined2 *)*param_4 != param_5))) {
    *(undefined2 *)*param_4 = CONCAT11(*(undefined1 *)*param_2,((undefined1 *)*param_2)[1]);
    *param_4 = *param_4 + 2;
    iVar1 = *param_2 + 2;
    *param_2 = iVar1;
  }
  return;
}

