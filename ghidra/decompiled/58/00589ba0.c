
void __fastcall CGxDevice_ReleaseGlobalIfSame(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (param_1 != DAT_00c0ed38) {
      SErr_SetCachedError(0x57);
      return;
    }
    (**(code **)(*DAT_00c0ed38 + 0x24))();
    if (DAT_00c0ed38 != (int *)0x0) {
      (**(code **)(*DAT_00c0ed38 + 0x18))(1);
    }
    DAT_00c0ed38 = (int *)0x0;
  }
  return;
}

