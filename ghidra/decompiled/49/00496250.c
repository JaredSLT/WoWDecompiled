
void __fastcall Player_ArmFieldBytesDeadline(int param_1)

{
  int iVar1;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  DAT_00b4e340 = iVar1 + param_1;
  DAT_00b4e344 = 0;
  if (DAT_00b4e340 == 0) {
    DAT_00b4e340 = 1;
  }
  return;
}

