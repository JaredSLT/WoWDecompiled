
void XML_ascii_toUtf8(undefined4 param_1,int *param_2,int param_3,int *param_4,undefined1 *param_5)

{
  int iVar1;
  
  iVar1 = *param_2;
  while ((iVar1 != param_3 && ((undefined1 *)*param_4 != param_5))) {
    *(undefined1 *)*param_4 = *(undefined1 *)*param_2;
    *param_4 = *param_4 + 1;
    iVar1 = *param_2 + 1;
    *param_2 = iVar1;
  }
  return;
}

