
int __fastcall V14Fail0_ElseV18_15or35(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x14))();
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0x18))(0,0);
  return (-(uint)(cVar1 != '\0') & 0xffffffec) + 0x23;
}

