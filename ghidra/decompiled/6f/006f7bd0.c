
undefined8 __fastcall luaT_gettmbyobj(int param_1,int *param_2,int param_3)

{
  undefined8 uVar1;
  
  if (*param_2 == 5) {
    uVar1 = luaH_getstr();
    return uVar1;
  }
  if (*param_2 != 7) {
    return CONCAT44(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x80 + param_3 * 4),&DAT_00811bc0);
  }
  uVar1 = luaH_getstr();
  return uVar1;
}

