
/* WARNING: Removing unreachable block (ram,0x007b6467) */

undefined4 __fastcall Array8_DecCountIfNonzero(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1c);
  if (uVar2 == 0) {
    return 0;
  }
  uVar1 = uVar2 - 1;
  if (uVar1 < uVar2) {
    iVar3 = (uVar2 - uVar1) + -1;
    if (iVar3 != 0) {
      Crt_Memmove_Alt(*(int *)(param_1 + 0xc) + uVar1 * 8,*(int *)(param_1 + 0xc) + uVar2 * 8,iVar3 * 8
                  );
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    return 1;
  }
  return 0;
}

