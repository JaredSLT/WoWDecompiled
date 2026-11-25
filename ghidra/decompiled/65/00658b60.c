
void __fastcall SSync_ReleaseOrFlag_c54074(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    FlagOneAndSetEvent_c54074();
    return;
  }
  iVar1 = SSync_CasMatchThenResetEvent((*(uint *)(param_1 + 8) & 0xffe00000) + 1,2);
  if (iVar1 != 0) {
    FlagOneAndSetEvent_c54074();
    return;
  }
  return;
}

