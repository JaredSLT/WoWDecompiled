
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DYNAMICELEMENTVERT_ReleaseTable(void)

{
  uint uVar1;
  
  if (DAT_00882b70 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00882b70 = 0;
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00882d70 + uVar1) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
    }
    *(undefined4 *)((int)&DAT_00882d70 + uVar1) = 0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x30);
  uVar1 = 0;
  if (DAT_008828e4 != 0) {
    do {
      RetOnly_17();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_008828e4);
  }
  if (DAT_008828e8 != 0) {
    SMem3_FreeLockedAlways1(DAT_008828e8,s___AUDYNAMICELEMENTVERT___0082f0d4,0xfffffffe,0);
  }
  _DAT_008828e0 = 0;
  DAT_008828e4 = 0;
  DAT_008828e8 = 0;
  return;
}

