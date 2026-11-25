
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CallGlobal_c0f3d8_ClearField39d4(int param_1)

{
  if ((DAT_00c0f3e8 != 0) && (*(int *)(param_1 + 0x39d4) != 0)) {
    (*_DAT_00c0f3d8)();
    *(undefined4 *)(param_1 + 0x39d4) = 0;
  }
  return;
}

