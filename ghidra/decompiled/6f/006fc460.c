
undefined4 __fastcall ldebug_getfuncname(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *extraout_ECX;
  uint uVar3;
  
  if ((((*(byte *)(param_1 + 8) & 1) != 0) || (*(int *)(param_1 + 0x14) < 1)) &&
     ((*(byte *)(param_1 + -0x10) & 1) == 0)) {
    iVar1 = ldebug_currentpc();
    uVar3 = *(uint *)(*(int *)(*(int *)(*(int *)(*extraout_ECX + -8) + 0xc) + 0xc) + iVar1 * 4) &
            0x3f;
    if ((uVar3 != 0x19) && (uVar3 != 0x1a)) {
      return 0;
    }
    uVar2 = ldebug_getobjname(param_2);
    return uVar2;
  }
  return 0;
}

