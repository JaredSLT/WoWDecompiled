
int __fastcall CFF_FindEncoding_cinu(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = &DAT_008209d8;
  while ((*piVar1 != param_1 || ((piVar1[1] != param_2 && (piVar1[1] != -1))))) {
    piVar1 = piVar1 + 3;
    if (&UNK_00820a43 < piVar1) {
      return 0;
    }
  }
  return piVar1[2];
}

