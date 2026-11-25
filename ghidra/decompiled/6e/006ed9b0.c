
void FormatVa512ThenStubCall(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_204 [512];
  
  SStr_PrintfExplicitVa(local_204,0x200,param_3,&stack0x00000010);
  RetOnly_37(local_204);
  return;
}

