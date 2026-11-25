
void __fastcall Player_C_AppendRebuildFactionId(undefined4 param_1)

{
  *(undefined4 *)(&DAT_00b736c0)[DAT_00b736b0] = param_1;
  DAT_00b736b0 = DAT_00b736b0 + 1;
  DAT_0084a0a4 = 0xffffffff;
  return;
}

