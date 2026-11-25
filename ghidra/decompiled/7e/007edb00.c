
int * Expat_AddPrefixedNameOrNull(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = Expat_StringPool_StoreCString(param_1 + 0x1b0,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)Expat_HashTableLookup(param_1 + 0x174,iVar1,0x18);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*piVar2 == iVar1) {
    *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x1bc);
    iVar1 = Expat_HashPrefixBeforeColon(param_1,piVar2);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x1c0);
  }
  return piVar2;
}

