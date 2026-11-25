
void __thiscall InvokeCodePtrWithField10(int param_1,code *param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = param_2;
  if (param_2 != (code *)0x0) {
    param_2 = (code *)0x0;
    (*pcVar1)(0,param_3,3,*(undefined4 *)(param_1 + 0x10),0,0,&param_2);
  }
  return;
}

