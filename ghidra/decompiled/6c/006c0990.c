
void __fastcall M2Light_DtorUnlinkThenCap14(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00810ef4;
  thunk_LightRec_Unlink64();
  SentinelListCap14_UnlinkDtor();
  return;
}

