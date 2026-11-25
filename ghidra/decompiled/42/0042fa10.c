
void __fastcall OsGui_DispatchPairCallback(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 < 0) || (1 < param_1)) {
    SErr_SetCachedError(0x57);
  }
  else if (*(code **)(&DAT_00884ea8 + param_1 * 8) != (code *)0x0) {
    (**(code **)(&DAT_00884ea8 + param_1 * 8))
              (param_2,param_3,0,*(undefined4 *)(&DAT_00884eac + param_1 * 8));
    return;
  }
  return;
}

