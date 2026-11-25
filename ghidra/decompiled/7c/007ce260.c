
int __fastcall Library_InvokeSlot60_Done18_OrErr23(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined1 local_8 [4];
  
  if (param_1 == 0) {
    return 0x23;
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 != 0) {
    iVar3 = FT_Stream_NewFromArgFlags(local_8);
    if (iVar3 == 0) {
      pcVar2 = *(code **)(*(int *)(iVar1 + 0x14) + 0x5c);
      iVar3 = 7;
      if (pcVar2 != (code *)0x0) {
        iVar3 = (*pcVar2)();
      }
      Module_CallDone18AndClear();
    }
    return iVar3;
  }
  return 0x22;
}

