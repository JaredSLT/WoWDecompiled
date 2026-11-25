
void __fastcall Player_C_SetAuraExpireMs(byte param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0x30) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    (&DAT_00bc5f68)[param_1] = iVar1 + param_2;
  }
  return;
}

