
undefined4 __fastcall CMap_SafeOpen(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 10;
  do {
    iVar1 = thunk_SFile2_OpenFile(param_1,param_2);
    if (iVar1 != 0) {
      return 1;
    }
    RetOnly_37(s_CMap__SafeOpen___failed__s_0086a5cc,param_1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  SErr_FatalViaStack08(s_CMap__SafeOpen___failed__s_0086a5b0,param_1);
  return 0;
}

