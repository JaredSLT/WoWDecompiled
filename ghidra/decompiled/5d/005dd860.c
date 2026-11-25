
void __fastcall Player_C_OnGuildId(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  
  if (param_4 != '\0') {
    iVar1 = TheTypedLookup(*param_2,param_2[1],0xf4a);
    if (iVar1 != 0) {
      Unit_C_RefreshNameplateBit();
    }
  }
  return;
}

