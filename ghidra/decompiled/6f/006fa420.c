
int __fastcall luaV_next(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined *puVar2;
  
  if (*param_3 == 0) {
    return -1;
  }
  iVar1 = luaH_arrayindex();
  if ((-1 < iVar1) && (iVar1 <= *(int *)(param_2 + 0x1c))) {
    return iVar1 + -1;
  }
  puVar2 = (undefined *)luaH_get_ByKeyType();
  if (puVar2 == &DAT_00811bc0) {
    luaG_runerror(param_1,s_invalid_key_for__next__00871aac);
  }
  return (uint)(puVar2 + (-0x10 - *(int *)(param_2 + 0x10))) / 0x28 + *(int *)(param_2 + 0x1c);
}

