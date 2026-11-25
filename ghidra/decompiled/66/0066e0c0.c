
char __thiscall
Sbox258_AfterProviderOk(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  char cVar1;
  undefined1 local_108 [260];
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))(param_2,param_3,param_4,param_5,param_6);
  if (cVar1 == '\0') {
    return '\0';
  }
  Sbox258_CopyThenXorSpan(param_1 + 0xc,local_108);
  return cVar1;
}

