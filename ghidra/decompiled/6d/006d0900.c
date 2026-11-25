
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Fill256BytesCe91d8Trunc(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar2 = 0;
  do {
    thunk_Crt_pow_Core();
    uVar1 = TheTruncateItCalls();
    (&DAT_00ce91d8)[iVar2] = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  return;
}

