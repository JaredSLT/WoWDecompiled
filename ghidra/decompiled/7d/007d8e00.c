
int __fastcall cinu_LookupMappedValue(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = &DAT_0081eb70;
  while ((*piVar1 != param_1 || ((piVar1[1] != param_2 && (piVar1[1] != -1))))) {
    piVar1 = piVar1 + 3;
    if (&UNK_0081ebe7 < piVar1) {
      return 0;
    }
  }
  return piVar1[2];
}

