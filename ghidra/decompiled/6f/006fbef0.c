
undefined4 ldebug_currentline(void)

{
  int iVar1;
  int iVar2;
  int *extraout_ECX;
  
  iVar2 = ldebug_currentpc();
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(*extraout_ECX + -8) + 0xc) + 0x14);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + iVar2 * 4);
  }
  return 0;
}

