
void __fastcall Corpse_PadWhenTickGapOver60000(int param_1)

{
  int iVar1;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  if (60000 < (uint)(iVar1 - *(int *)(param_1 + 0x10))) {
    CORPSE_FIELD_PAD();
    return;
  }
  return;
}

